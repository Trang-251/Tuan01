#include <iostream>
using namespace std;
int main() {
    //Input: 20; 23.5; 28.9;
    //Output: Quãng đường đi trong thành phố (townDistance), trên cao tốc (highwayDistance)
    //Process:
    //B1: Khai báo các biến 
    double tankGallons, townMpg, highwayMpg, townDistance, highwayDistance;
    //B2: Gán giá trị
    tankGallons = 20;
    townMpg = 23.5;
    highwayMpg = 28.9;
    //B3: Tính toán quãng đường
    townDistance = tankGallons * townMpg;
    highwayDistance = tankGallons * highwayMpg;
    //B4: In kết quả
    cout << "Quang duong di trong thanh pho: " << townDistance << endl;
    cout << "Quang duong di tren cao toc: " << highwayDistance << endl;
    return 0;
}