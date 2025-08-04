#ifndef INTEREST_RATE_SWAP_H
#define INTEREST_RATE_SWAP_H

#include <string>
#include <vector>

class InterestRateSwap {
    private:
        double notional;
        double fixedRate;
        std::string startDate;
        std::string endDate;
        std::string frequency;

    public:
        InterestRateSwap(double notional, double fixedRate,
                         std::string startDate, std::string endDate, 
                         std::string frequency);

        std::vector<std::string> getCashflowDates();
        double calculateFixedLegPV(double marketRate);
};

#endif