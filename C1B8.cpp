#include <iostream>
using namespace std;
int main() {
    //Input: 15.59; 24.59; 6.59; 12.59; 3.59; 0.07;
    //Output: Gia tung món, tạm tính, tiền thuê, tổng phải trả
    //Process:
    //B1: Khai báo các biến kiểu số thực double
    double item1, item2, item3, item4, item5, taxRate, subtotal, taxAmount, total;
    //B2: Gán giá trị
    item1 = 15.59;
    item2 = 24.59;
    item3 = 6.59;
    item4 = 12.59;
    item5 = 3.59;
    taxRate = 0.07;
    //B3: Tính toán
    subtotal = item1 + item2 + item3 + item4 + item5;
    taxAmount = subtotal * taxRate;
    total = subtotal + taxAmount;
    //B4: In kết quả
    cout << "Gia tung mon:" << endl;
    cout << "Item 1: $" << item1 << endl;
    cout << "Item 2: $" << item2 << endl;
    cout << "Item 3: $" << item3 << endl;
    cout << "Item 4: $" << item4 << endl;
    cout << "Item 5: $" << item5 << endl;
    cout << "Tam tinh: $" << subtotal << endl;
    cout << "Tien thue: $" << taxAmount << endl;
    cout << "Tong phai tra: $" << total << endl;
    return 0;
}