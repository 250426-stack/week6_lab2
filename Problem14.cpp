#include <chrono>
#include <iostream>
using namespace std;
    double futureInvestmentValue(double investmentAmount, double monthlyInvestmentRate, int years) {
        return investmentAmount * pow(1 + monthlyInvestmentRate, years * 12);
        }

    int main() {
        double amount, annualRate;
        cout << "Enter investment amount: " ;
        cin >> amount;
        cout << "Enter annual rate: " ;
        cin >> annualRate;
        double monthlyRate =  annualRate / 100 / 12;
        cout << "Years\tFuture Value\n";
        for (int years = 1; years <= 30; years++) {
            cout << years << "\t"<< futureInvestmentValue(amount, monthlyRate, years) << endl;
        }

        return 0;

}