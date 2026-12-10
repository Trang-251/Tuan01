#include <iostream>
using namespace std;
int main() {
    //Input: 15; 375;
    //Output: So dặm trên mỗi gallon xăng
    //Process:
    //B1: Khai báo các biến 
    int gallons, miles, mpg;
    //B2: Gán giá trị
    gallons = 15;
    miles = 375;
    //B3: Tính toán
    mpg = miles / gallons;
    //B4: In kết quả
    cout << "So dam tren moi gallon: " << mpg << endl;
    return 0;
}