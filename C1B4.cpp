#include <iostream>
using namespace std;
int main() {
    //Input: 88.67; 0,0675; 0.2; 
    //output: chi phí bữa ăn, số tiền thuế, số tiền tip và tổng hóa đơn 
    //Process:
    //B1: Khai báo 3 biến
    double mealCost, taxRate, tipRate, totalBill; 
    //B2: Gán giá trị
    mealCost = 88.67;
    taxRate = 0.0675;
    tipRate = 0.2;
    //B2: Tính tiền thuế
    double taxAmount = mealCost * taxRate;
    //B3: Tính tổng tiền sau thuế, tính tiền tip
    double afterTax = mealCost + taxAmount;
    double tipAmount = afterTax * tipRate;
    //B4: Tính tổng hóa đơn cuối cùng
    totalBill = afterTax + tipAmount;
    //B4: In ra kết quả
    cout << "Meal Cost: " << mealCost << endl;
    cout << "Tax Amount: " << taxAmount << endl;
    cout << "Tip Amount: " << tipAmount << endl;
    cout << "Total Bill: " <<(double) totalBill;  
    return 0;
}