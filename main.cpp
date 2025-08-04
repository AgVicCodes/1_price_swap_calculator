#include <iostream>
#include "InterestRateSwap.h"

int main() {
    InterestRateSwap swap(1000000, 0.05, "2024-01-01", "2026-01-01", "Semiannual");

    double marketRate = 0.048;
    double pv = swap.calculateFixedLegPV(marketRate);

    std::cout << "Fixed Leg PV: £" << pv << std::endl;

    return 0;
}
