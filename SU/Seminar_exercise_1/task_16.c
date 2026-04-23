#include <stdio.h>

int main() {
    int workingDays;
    double moneyPerDay, usdToBgn;

    printf("Working days in a month: ");
    scanf("%d", &workingDays);
    printf("Money made in a day($): ");
    scanf("%lf", &moneyPerDay);
    printf("Dollar value: ");
    scanf("%lf", &usdToBgn);

    double monthlySalaryUsd = workingDays * moneyPerDay;

    
    double yearlyIncomeUsd = (monthlySalaryUsd * 12) + (monthlySalaryUsd * 2.5);

    double netYearlyIncomeUsd = yearlyIncomeUsd * 0.75;

    
    double netYearlyIncomeBgn = netYearlyIncomeUsd * usdToBgn;

    
    double averagePerDayBgn = netYearlyIncomeBgn / 365;

   
    printf("%.2f\n", averagePerDayBgn);

    return 0;
}