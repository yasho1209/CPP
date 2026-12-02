/* Problem: Block Trade Settlement CalculatorBuild a console program that
 * computes the gross notional value and transaction fees for an institutional
 * equity block trade. You must choose appropriate C++ data types so large order
 * sizes do not overflow and fractional basis-point calculations do not truncate
 * to zero.1. Inputs (Read via std::cin in this exact order)Ticker Symbol
 * (single word, e.g., RELIANCE)Trade Side (single character: 'B' for Buy, 'S'
 * for Sell)Quantity (number of shares, up to $5 \times 10^9$)Execution Price
 * (decimal price per share, e.g., 2945.65)Exchange Fee (whole integer in basis
 * points, where $1\text{ bps} = 0.01\% = 0.0001$)Is Intraday (boolean entered
 * as 1 or 0)2. Constants & FormulasDefine a const variable for the Clearing
 * Levy fixed at 150.00.$\text{Gross Notional} = \text{Quantity} \times
 * \text{Execution Price}$$\text{Fee Rate} = \frac{\text{Exchange
 * Fee}}{10000}$$\text{Exchange Charge} = \text{Gross Notional} \times \text{Fee
 * Rate}$$\text{Total Fees} = \text{Exchange Charge} + \text{Clearing Levy}$3.
 * Requirements & Edge CasesNo if/else or loops needed — solve this purely with
 * variable declarations, type conversions, and arithmetic.Prevent 32-bit
 * overflow: A standard int maxes out around $2.14 \times 10^9$. Ensure your
 * quantity and intermediate multiplications handle large blocks safely.Prevent
 * integer division: Dividing an int basis-point value by 10000 in C++ yields 0.
 * Use explicit casting (static_cast<double>) or floating-point
 * literals.Formatting: Print monetary outputs to 2 decimal places using
 * std::fixed and std::setprecision(2) from <iomanip>, and print the boolean as
 * true/false using std::boolalpha. */

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() 
{
    const double clearingLevy = 150.00;

    string ticker;
    char tradeSide;
    long long quantity;
    double executionPrice;
    int exchangeFee;
    bool isIntraday;

    cout << "Enter Ticker: ";
    cin >> ticker;

    cout << "Enter Trade Side (B/S): ";
    cin >> tradeSide;

    cout << "Enter Quantity: ";
    cin >> quantity;

    cout << "Enter Execution Price: ";
    cin >> executionPrice;

    cout << "Enter Exchange Fee (in bps): ";
    cin >> exchangeFee;

    cout << "Is Intraday (1 for yes, 0 for no): ";
    cin >> isIntraday;

    double grossNotional = quantity * executionPrice;
    double feeRate = static_cast<double>(exchangeFee) / 10000.0;
    double exchangeCharge = grossNotional * feeRate;
    double totalFees = exchangeCharge + clearingLevy;

    cout << "\n--- Trade Summary ---\n";
    cout << boolalpha;
    cout << "Ticker: " << ticker << " | Side: " << tradeSide << " | Intraday: " << isIntraday << "\n";
    
    cout << fixed << setprecision(2);
    cout << "Gross Notional: " << grossNotional << "\n";
    cout << "Exchange Charge: " << exchangeCharge << "\n";
    cout << "Total Fees: " << totalFees << "\n";

    return 0;
}