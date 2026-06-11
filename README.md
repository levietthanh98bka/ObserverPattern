# ObserverPattern

Một ví dụ C++ đơn giản minh họa mẫu thiết kế Observer (Observer Pattern).

## Mục tiêu của dự án

- Triển khai lớp subject (`AudioService`) để quản lý trạng thái âm lượng và thông báo tới các listener.
- Triển khai các observer khác nhau (`AppMusic` và `AppVideo`) để phản hồi khi trạng thái thay đổi.
- Sử dụng interface `IAudioListener` để tách rời subject và observer.

## Cấu trúc dự án

- `main.cpp` - điểm vào chương trình
- `AudioService.cpp` / `AudioService.h` - class subject thông báo tới các listener đã đăng ký
- `AppMusic.cpp` / `AppMusic.h` - observer xử lý thông báo âm thanh cho phần mềm nghe nhạc
- `AppVideo.cpp` / `AppVideo.h` - observer xử lý thông báo âm thanh cho phần mềm xem video
- `IAudioListener.h` - interface observer
- `CMakeLists.txt` - cấu hình xây dựng với CMake

## Cách xây dựng

```bash
mkdir -p build
cd build
cmake ..
cmake --build .
```

## Cách chạy

```bash
./ObserverPattern
```

## Ghi chú

- Sử dụng C++11
- Thể hiện đăng ký nhiều listeners và thông báo khi giá trị âm lượng thay đổi
- Mẫu Observer giúp giảm sự phụ thuộc chặt giữa subject và observer
- Hai cách app lắng nghe trạng thái audio trong code:
  1. `registerListener(IAudioListener* listener)` — đăng ký một observer hiện thực `IAudioListener` như `AppMusic` hoặc `AppVideo` để nhận thông báo audio state.
  2. `subscribe(std::function<void(const AudioEffect&)>)` — đăng ký một callback bằng `std::function` để nhận thông báo khi audio effect thay đổi.
