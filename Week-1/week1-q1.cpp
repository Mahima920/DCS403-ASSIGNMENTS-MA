#include <iostream>
using namespace std;

int main() {
    int baseSalary;
    const float bonusPercent = 15.0;

    cout << "Enter Base Salary: ";
    cin >> baseSalary;

    float bonusAmount = baseSalary * (bonusPercent / 100);
    float totalSalary = baseSalary + bonusAmount;

    cout << "Total Salary: " << totalSalary << endl;

    return 0;
}