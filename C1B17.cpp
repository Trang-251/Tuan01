#include <iostream>
using namespace std;
int main() {
    //Input: 750; 35.00; 0.02;
    //Output: Tiền cổ phiếu - stockCost, tiền hoa hồng - commission , tổng thanh toán - totalPaid
    //Process:
    //B1: Khai báo các biến
    int shares;
    double stockPrice, commissionRate, stockCost, commission, totalPaid;
    //B2: Gán giá trị
    shares = 750;
    stockPrice = 35.00;
    commissionRate = 0.02;
    //B3: Tính toán các khoản tiền
    stockCost = shares * stockPrice;
    commission = stockCost * commissionRate;
    totalPaid = stockCost + commission;
    //B4: In kết quả
    cout << "Tien co phieu: $" << stockCost << endl;
    cout << "Tien hoa hong: $" << commission << endl;
    cout << "Tong thanh toan: $" << totalPaid << endl;
    return 0;
}