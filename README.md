# Máy bắn bóng bàn tự động

Máy bắn bóng bàn tự động dùng vi điều khiển ATmega8A, chạy bằng pin Li-ion, điều khiển tốc độ bắn bằng động cơ DC và góc bắn bằng servo


## Tính năng
Bắn bóng tự động bằng động cơ DC, điều chỉnh tốc độ bằng PWM
Thay đổi góc bắn bằng servo
Chạy bằng pin Li-ion, sạc trực tiếp qua cổng USB Micro


## Phần cứng
Khối	Linh kiện chính
- Xử lý	ATmega8A, header AVR-ISP 10 chân, nút reset	Điều khiển toàn hệ thống, nạp chương trình qua ISP

- Nguồn	TP4056 ×2, cổng USB Micro, LED báo sạc	Sạc pin Li-ion, báo trạng thái sạc/đầy

- Hạ áp	XL4015 ×2, cuộn cảm 47 µH, diode SS54	Tạo 2 đường nguồn riêng cho mạch điều khiển và động cơ

- Điều khiển động cơ	DRV8833, L9110S	Điều khiển chiều quay và tốc độ động cơ DC bằng PWM

- Servo	Header 3 chân ×2	Điều chỉnh góc bắn

Sơ đồ nguyên lý được thiết kế bằng KiCad, khung cơ khí bằng Fusion 360.

Phần mềm
Ngôn ngữ: C/C++
Vi điều khiển: ATmega8A
Nạp chương trình: [AVR-ISP / USBasp] qua header ISP
Công cụ: Arduino IDE, PROGISP
