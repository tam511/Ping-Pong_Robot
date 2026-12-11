#define F_CPU 8000000UL  // Tần số nội 8 MHz

#include <avr/io.h>
#include <avr/interrupt.h>
#include <util/delay.h>

// Định nghĩa chân (theo chuẩn Arduino cho ATmega8A)
#define MOTOR_A_IN1 9   // PB1 - AIN1 DRV8833
#define MOTOR_A_IN2 2   // PD2 - AIN2
#define MOTOR_B_IN1 10  // PB2 - BIN1
#define MOTOR_B_IN2 3   // PD3 - BIN2

#define SERVO_360_PIN A0 // PC0 (ADC0)
#define SERVO_180_PIN A1 // PC1 (ADC1)

#define N20_IA 0         // PD0 (RX)
#define N20_IB 1         // PD1 (TX)

// Biến toàn cục
volatile uint16_t tickCounter = 0;
volatile bool servo360Enabled = false;

void setup() {
  // --- Động cơ DC DRV8833: chạy hết tốc lực ---
  pinMode(MOTOR_A_IN1, OUTPUT);
  pinMode(MOTOR_A_IN2, OUTPUT);
  pinMode(MOTOR_B_IN1, OUTPUT);
  pinMode(MOTOR_B_IN2, OUTPUT);

  digitalWrite(MOTOR_A_IN1, HIGH);
  digitalWrite(MOTOR_A_IN2, LOW);
  digitalWrite(MOTOR_B_IN1, HIGH);
  digitalWrite(MOTOR_B_IN2, LOW);

  // --- Động cơ N20 L9110S: chạy hết tốc lực (quay thuận) ---
  pinMode(N20_IA, OUTPUT);
  pinMode(N20_IB, OUTPUT);
  digitalWrite(N20_IA, HIGH);
  digitalWrite(N20_IB, LOW);   // IA=1, IB=0 -> quay thuận hết tốc

  // --- Servo ---
  pinMode(SERVO_360_PIN, OUTPUT);
  pinMode(SERVO_180_PIN, OUTPUT);
  digitalWrite(SERVO_360_PIN, LOW);
  digitalWrite(SERVO_180_PIN, LOW);

  // --- Timer1 CTC, 20 ms, prescaler 8 ---
  cli();
  TCCR1A = 0;
  TCCR1B = (1 << WGM12) | (1 << CS11);
  OCR1A = 19999;                       // 20000 ticks = 20 ms (8 MHz / 8 = 1 tick/µs)
  TIMSK |= (1 << OCIE1A);
  sei();
}

ISR(TIMER1_COMPA_vect) {
  // Đếm 500 lần (10 giây) mới cho phép servo 360°
  if (!servo360Enabled) {
    tickCounter++;
    if (tickCounter >= 500) {
      servo360Enabled = true;
    }
  }

  // ----- Servo 360° (PC0): 65% tốc độ tối đa -----
  if (servo360Enabled) {
    // 65% → 1500 + (2000-1500)*0.65 = 1825 µs
    PORTC |= (1 << PORTC0);
    delayMicroseconds(1825);
    PORTC &= ~(1 << PORTC0);
  } else {
    PORTC &= ~(1 << PORTC0);
  }

  // ----- Servo 180° (PC1): vị trí trung tâm 1500 µs -----
  PORTC |= (1 << PORTC1);
  delayMicroseconds(1500);
  PORTC &= ~(1 << PORTC1);
}

void loop() {
  // Không cần làm gì
}
