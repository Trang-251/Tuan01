#include <iostream>
using namespace std;

int main() {
    //Input: 85; 88; 106; 0.02;
    //Output: Nhiệt độ New York City - newNyTemp, Denver - newDenverTemp, Phoenix - newPhoenixTemp
    //Process:
    //B1: Khai báo các biến
    double nyTemp, denverTemp, phoenixTemp, increaseRate, newNyTemp, newDenverTemp, newPhoenixTemp;
    //B2: Gán giá trị
    nyTemp = 85;
    denverTemp = 88;
    phoenixTemp = 106;
    increaseRate = 0.02;
    //B3: Tính toán 
    newNyTemp = nyTemp + (nyTemp * increaseRate);
    newDenverTemp = denverTemp + (denverTemp * increaseRate);
    newPhoenixTemp = phoenixTemp + (phoenixTemp * increaseRate);
    //B4: In kết quả
    cout << "Nhiet do moi o New York City: " << newNyTemp << "°F" << endl;
    cout << "Nhiet do moi o Denver: " << newDenverTemp << "°F" << endl;
    cout << "Nhiet do moi o Phoenix: " << newPhoenixTemp << "°F" << endl;
    return 0;
}