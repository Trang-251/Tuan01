#include <iostream>
using namespace std;
int main() {
    //Input: 28; 32; 37; 24; 33;
    //Output: Giá trị trung bình - average
    //Process:
    //B1: Khai báo các biến kiểu số thực
    double j, q, k, a, h, average;
    //B2: Gán giá trị
    j = 28;
    q = 32;
    k = 37;
    a = 24;
    h = 33;
    //B3: Tính toán
    average = (j + q + k + a + h) / 5;
    //B4: Hiển thị kết quả
    cout << "Gia tri trung binh: " << average << endl;
    return 0;
}