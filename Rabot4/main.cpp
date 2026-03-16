#include <iostream>
#include "Summator.h"
#include "SquareSummator.h"
#include "CubeSummator.h"

using namespace std;

long long sumFormula(long long N) {
    return N * (N + 1) / 2;
}
long long sumSquaresFormula(long long N) {
    return N * (N + 1) * (2 * N + 1) / 6;
}
long long sumCubesFormula(long long N) {
    long long t = N * (N + 1) / 2;
    return t * t;
}

int main() {
    using std::endl;

    long long N;
    cout << "Enter N: ";
    if (!(cin >> N) || N <= 0) {
        cout << "N must be a natural number.\n";
        return 1;
    }

    Summator base;
    SquareSummator sq;
    CubeSummator cu;

    cout << "Early binding:" << endl;
    cout << "1 + ... + N = " << base.sum(N) << "  (formula: " << sumFormula(N) << ")" << endl;
    cout << "1^2 + ... + N^2 = " << sq.sum(N) << "  (formula: " << sumSquaresFormula(N) << ")" << endl;
    cout << "1^3 + ... + N^3 = " << cu.sum(N) << "  (formula: " << sumCubesFormula(N) << ")" << endl;

    Summator* p = &sq;
    cout << "\nLate binding (pointer to Summator -> SquareSummator): " << p->sum(N)
         << "  (expected: " << sumSquaresFormula(N) << ")" << endl;

    p = &cu;
    cout << "Late binding (pointer to Summator -> CubeSummator): " << p->sum(N)
         << "  (expected: " << sumCubesFormula(N) << ")" << endl;

    Summator* pc = new CubeSummator();
    cout << "Dynamically generated CubeSummator: " << pc->sum(N)
         << "  (expected: " << sumCubesFormula(N) << ")" << endl;
    delete pc;

    return 0;
}
