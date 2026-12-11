# Máy bắn bóng bàn tự động

Máy bắn bóng bàn tự động dùng vi điều khiển ATmega8A, chạy bằng pin Li-ion, điều khiển tốc độ bắn bằng động cơ DC và góc bắn bằng servo


## Tính năng
Bắn bóng tự động bằng động cơ DC, điều chỉnh tốc độ bằng PWM
Thay đổi góc bắn bằng servo
Chạy bằng pin Li-ion, sạc trực tiếp qua cổng USB Micro
## Khối cơ khí

<img width="676" height="345" alt="image" src="https://github.com/user-attachments/assets/cd7687ef-6d21-4509-adcb-5c10f1e2ed2b" />
<img width="627" height="364" alt="image" src="https://github.com/user-attachments/assets/b1648186-cd04-4fd8-9a40-d5a8354483a3" />
<img width="520" height="337" alt="image" src="https://github.com/user-attachments/assets/56ae5078-22cc-4e95-a167-9ccec780655c" />
<img width="653" height="358" alt="image" src="https://github.com/user-attachments/assets/9c068616-820b-4dac-9920-bfe226d44d43" />


## Phần cứng
Khối	Linh kiện chính
- Xử lý	ATmega8A, header AVR-ISP 10 chân, nút reset	Điều khiển toàn hệ thống, nạp chương trình qua ISP

- Nguồn	TP4056 ×2, cổng USB Micro, LED báo sạc	Sạc pin Li-ion, báo trạng thái sạc/đầy

- Hạ áp	XL4015 ×2, cuộn cảm 47 µH, diode SS54	Tạo 2 đường nguồn riêng cho mạch điều khiển và động cơ

- Điều khiển động cơ	DRV8833, L9110S	Điều khiển chiều quay và tốc độ động cơ DC bằng PWM

- Servo	Header 3 chân ×2	Điều chỉnh góc bắn

Sơ đồ nguyên lý được thiết kế bằng KiCad, khung cơ khí bằng Fusion 360.
<img width="683" height="372" alt="image" src="https://github.com/user-attachments/assets/a68650e1-282c-4b3b-a239-dc2890a742f3" />
<img width="695" height="363" alt="image" src="https://github.com/user-attachments/assets/744e8baf-6235-4fc4-b0d5-61bd4af84091" />
<img width="671" height="354" alt="image" src="https://github.com/user-attachments/assets/c8a93c6f-2eb8-41fd-9de1-0e72cd4290a7" />
<img width="652" height="364" alt="image" src="https://github.com/user-attachments/assets/891c3813-2a2f-40c8-8ca9-600df392eadf" />

Phần mềm
Ngôn ngữ: C/C++
Vi điều khiển: ATmega8A
Nạp chương trình: [AVR-ISP / USBasp] qua header ISP
Công cụ: Arduino IDE, PROGISP
