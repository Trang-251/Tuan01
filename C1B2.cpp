#include <iostream>
using namespace std;
int main() {
    //Input: 8.6; 0.58;
    //Output: Doanh thu phòng sale The East Coast
    //Process:
    //B1: Khai báo 3 biến số thực
    double eastCoastSales, westCoastSales, totalSales;
    //B2: Gán giá trị  
    eastCoastSales = 8.6;
    westCoastSales = 0.58;
    //B3: Tính tổng doanh thu
    totalSales = eastCoastSales + westCoastSales;
    //B4: In kết quả
    cout << "Doanh thu phòng sale The East Coast là: " << totalSales << endl;
    return 0;
}