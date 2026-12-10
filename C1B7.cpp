#include <iostream>
using namespace std;
int main() {
    //Input: 1.5; 5; 7; 10;
    //Output: Mực nước biển tăng sau 5 năm, 7 năm, 10 năm (mm)
    //Process:
    //B1: Khai báo biến tốc độ tăng mỗi năm và các biến lưu mức tăng sau 5, 7, 10 năm
    double risePerYear, after5Years, after7Years, after10Years;
    //B2: Gán giá trị
    risePerYear = 1.5;
    after5Years = risePerYear * 5;
    after7Years = risePerYear * 7;
    after10Years = risePerYear * 10;
    //B3: In kết quả
    cout << "Muc nuoc bien tang sau 5 nam: " << after5Years << " mm" << endl;
    cout << "Muc nuoc bien tang sau 7 nam: " << after7Years << " mm" << endl;
    cout << "Muc nuoc bien tang sau 10 nam: " << after10Years << " mm" << endl;
    return 0;
}