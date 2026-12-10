#include <iostream>
using namespace std;
int main() {
    //Input: 16500; 0.15; 0.58;
    //Output: Số khách mua nước tăng lực - energyDrinkCustomers, số khách thích vị cam - orangeFlavorCustomers
    //Process:
    //B1: Khai báo các biến
    int totalSurveyed, energyDrinkCustomers, orangeFlavorCustomers;
    double energyDrinkRate, orangeFlavorRate;
    //B2: Gán giá trị
    totalSurveyed = 16500;
    energyDrinkRate = 0.15;
    orangeFlavorRate = 0.58;
    //B3: Tính toán 
    energyDrinkCustomers = totalSurveyed * energyDrinkRate;
    orangeFlavorCustomers = totalSurveyed * orangeFlavorRate;
    //B4: In kết quả
    cout << "So khach mua nuoc tang luc: " << energyDrinkCustomers <<
    endl;
    cout << "So khach thich vi cam: " << orangeFlavorCustomers << endl;
    return 0;
}