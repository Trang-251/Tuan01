#include <iostream>
using namespace std;
int main() {
    //Input: 43560.0; 391876.0;
    //Output: Số mẫu đất
    //Process:
    //B1: Khai báo các biến 
    double sqFeetPerAcre, landAreaSqFeet, acres;
    //B2: Gán giá trị
    sqFeetPerAcre = 43560.0;
    landAreaSqFeet = 391876.0;
    //B3: Tính toán số mẫu đất
    acres = landAreaSqFeet / sqFeetPerAcre;
    //B4: In kết quả
    cout << "So mau dat: " << acres << endl;
    return 0;
}