#include <iostream>
#include <Windows.h>
using namespace std;
int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    //task 1
    //int num, maxNum;
    //cout << "Print number: ";
    //cin >> maxNum;
    //for (int i = 2; i <= 7; i++) {
    //    cout << "Print number " << i << ": ";
    //    cin >> num;
    //    if (num > maxNum) {
    //        maxNum = num;
    //    }
    //}
    //cout << "Max number: " << maxNum << '\n';

    // task2

//    double distAB, distBC, weight;
//    const int TANK_CAPACITY = 300;
//    double consumption;
//
//    cout << "Введіть відстань A-B (км): ";
//    cin >> distAB;
//    cout << "Введіть відстань B-C (км): ";
//    cin >> distBC;
//    cout << "Введіть вагу вантажу (кг): ";
//    cin >> weight;
//
//    if (weight > 2000) {
//        cout << "Літак не підніме таку вагу!" << '\n';
//    }
//    else if (weight <= 500) {
//        consumption = 1;
//    }
//    else if (weight <= 1000) {
//        consumption = 4;
//    }
//    else if (weight <= 1500) {
//        consumption = 7;
//    }
//    else {
//        consumption = 9;
//    }
//
//    double fuelNeededAB = distAB * consumption;
//    double fuelNeededBC = distBC * consumption;
//
//    if (fuelNeededAB > TANK_CAPACITY || fuelNeededBC > TANK_CAPACITY) {
//        cout << "Політ неможливий: відстань занадто велика для такого бака." << '\n';
//    }
//    else {
//
//        double fuelLeftInB = TANK_CAPACITY - fuelNeededAB;
//        double refuelNeeded;
//
//        if (fuelLeftInB < fuelNeededBC) {
//            refuelNeeded = fuelNeededBC - fuelLeftInB;
//        }
//
//        cout << "Витрати палива A-B: " << fuelNeededAB << " л" << '\n';
//        cout << "Необхідна дозаправка в пункті B: " << refuelNeeded << " л" << '\n';
//    }
		// task3
    
    double sales1, sales2, sales3;
    double cash1, cash2, cash3;

    cout << "Введіть суму продажів 1 менеджеру: ";
    cin >> sales1;
    cout << "Введіть суму продажів 2 менеджеру: ";
    cin >> sales2;
    cout << "Введіть суму продажів 3 менеджеру: ";
    cin >> sales3;

    if (sales1 < 500) {
        cash1 = 200 + (sales1 * 0.03);
    }
    else if (sales1 >= 500 && sales1 < 1000) {
        cash1 = 200 + (sales1 * 0.05);
    }
    else {
        cash1 = 200 + (sales1 * 0.08);
    }

    if (sales2 < 500) {
        cash2 = 200 + (sales2 * 0.03);
    }
    else if (sales2 >= 500 && sales2 < 1000) {
        cash2 = 200 + (sales2 * 0.05);
    }
    else {
        cash2 = 200 + (sales2 * 0.08);
    }

    if (sales3 < 500) {
        cash3 = 200 + (sales3 * 0.03);
    }
    else if (sales3 >= 500 && sales3 < 1000) {
        cash3 = 200 + (sales3 * 0.05);
    }
    else {
        cash3 = 200 + (sales3 * 0.08);
    }

    if (cash1 > cash2 && cash1 > cash3) {
        cash1 += 200;
        cout << "Найбільша зарплата у 1 менеджера: " << cash1 << '\n';
    }
    else if (cash2 > cash1 && cash2 > cash3) {
        cash2 += 200;
        cout << "Найбільша зарплата у 2 менеджера: " << cash2 << '\n';
    }
    else if (cash3 > cash1 && cash3 > cash2) {
        cash3 += 200;
        cout << "Найбільша зарплата у 3 менеджера: " << cash3 << '\n';
    }
    else {
        cout << "Результати: " << cash1 << ", " << cash2 << ", " << cash3 << '\n';
    }

}


    