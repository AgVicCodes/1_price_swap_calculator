from datetime import datetime

class InterestRateSwap:
    def __init__(self, notional, fixed_rate, start_date, end_date, frequency):
        self.notional = notional
        self.fixed_rate = fixed_rate
        self.start_date = datetime.strptime(start_date, "%Y-%m-%d")
        self.end_date = datetime.strptime(end_date, "%Y-%m-%d")
        self.frequency = frequency

    def get_cashflow_dates(self):
        # Simplified: Assume 4 fixed payment dates
        return ['2024-07-01', '2025-01-01', '2025-07-01', '2026-01-01']
