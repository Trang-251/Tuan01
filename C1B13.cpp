#include <iostream>
using namespace std;
int main() {
    //Input: 14.95; 0.35;
    //Output: Giá bán bo mạch 
    //Process:
    //B1: Khai báo các biến 
    double cost, profitRate, profit, sellingPrice;
    //B2: Gán giá trị
    cost = 14.95;
    profitRate = 0.35;
    //B3: Tính toán 
    profit = cost * profitRate;
    sellingPrice = cost + profit;
    //B4: In kết quả
    cout << "Gia ban bo mach: " << sellingPrice << endl;
    return 0;
}