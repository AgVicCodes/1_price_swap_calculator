from pricer.instruments import InterestRateSwap

def calculate_fixed_leg_pv(swap, market_rate):
    cashflows = swap.get_cashflow_dates()
    pv = 0
    for i, date in enumerate(cashflows):
        # Assume simple annual compounding for now
        r = market_rate
        n = i + 1
        cf = swap.notional * swap.fixed_rate * 0.5  # Semiannual payment
        pv += cf / ((1 + r) ** n)
    return pv
