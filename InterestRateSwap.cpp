#include "InterestRateSwap.h"
#include <cmath>
#include <vector>

// Constructor
InterestRateSwap::InterestRateSwap(double notional, double fixedRate,
                                   std::string startDate, std::string endDate, std::string frequency) {
    this->notional = notional;
    this->fixedRate = fixedRate;
    this->startDate = startDate;
    this->endDate = endDate;
    this->frequency = frequency;
}

// Dummy cashflow dates
std::vector<std::string> InterestRateSwap::getCashflowDates() {
    return {"2024-07-01", "2025-01-01", "2025-07-01", "2026-01-01"};
}

double InterestRateSwap::calculateFixedLegPV(double marketRate) {
    std::vector<std::string> cashflows = getCashflowDates();
    double pv = 0.0;

    for (size_t i = 0; i < cashflows.size(); ++i) {
        int n = i + 1;
        double cf = notional * fixedRate * 0.5; // Semiannual
        pv += cf / pow(1 + marketRate, n);
    }

    return pv;
}
