#include <iostream>
using namespace std;
int main() {
    //Input: 340; 2; 6; 100;
    //Output: Số gallon sơn cần thiết - gallonsNeeded
    //Process:
    //B1: Khai báo các biến
    double coveragePerGallon, layers, height, length, area, gallonsNeeded;
    //B2: Gán giá trị
    coveragePerGallon = 340;
    layers = 2;
    height = 6;
    length = 100;
    //B3: Tính toán 
    area = height * length * layers;
    gallonsNeeded = area / coveragePerGallon;
    //B4: In kết quả
    cout << "So gallon son can thiet: " << gallonsNeeded << endl;
    return 0;
}