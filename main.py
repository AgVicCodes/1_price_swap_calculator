from pricer.instruments import InterestRateSwap
from pricer.pricer import calculate_fixed_leg_pv

swap = InterestRateSwap(1000000, 0.05, '2024-01-01', '2026-01-01', 'Semiannual')

pv = calculate_fixed_leg_pv(swap, 0.048)

print(f"Fixed Leg PV: £{pv:,.2f}")