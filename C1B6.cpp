#include <iostream>
using namespace std;
int main() {
    //Input: 2200.0; 26;
    //Output: Tổng thanh toán hàng năm - annualPay
    //Process:
    //B1: Khai báo các biến lưu tiền lương mỗi kỳ, số kỳ lương và tổng lương năm
    double payAmount, annualPay;
    int payPeriods;
    //B2: Gán giá trị
    payAmount = 2200.0;
    payPeriods = 26;
    //B3: Tính toán
    annualPay = payAmount * payPeriods;
    //B4: Hiển thị kết quả
    cout << "Tong thanh toan hang nam: $" << annualPay << endl;
    return 0;
}