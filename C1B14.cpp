#include <iostream>
using namespace std;
int main() {
    //Input: Tên, địa chỉ, Số điện thoại, Chuyên ngành;
    //Output: Hiển thị từng thông tin bằng lệnh cout
    //Process:
    //B1: Khai báo 
    string name, address, city, zipCode, phone, major;
    //B2: Gán giá trị
    name = "Vi Thi Thu Trang";
    address = "Ha Dong";
    city = "Ha Noi";
    phone = "0376519659";
    major = "Cong nghe thong tin";
    //B3: In kết quả
    cout << "Ten: " << name << endl;
    cout << "Dia chi: " << address << endl;
    cout << "Thanh pho: " << city << endl;
    cout << "So dien thoai: " << phone << endl;
    cout << "Chuyen nganh: " << major << endl;
    return 0;
}