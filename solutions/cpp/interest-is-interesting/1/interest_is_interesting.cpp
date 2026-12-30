// interest_rate returns the interest rate for the provided balance.
double interest_rate(double balance) {
    // TODO: Implement the interest_rate function
    // double res=0;
    // if(balance<0) res = balance * 0.03213;
    // else if(balance<1000) res = balance * 0.005;
    // else if(balance<5000) res = balance *0.01621;
    // else res = balance * 0.02475;
    // return balance;
    double res=0;
    if(balance<0) res =  3.213;
    else if(balance<1000) res =  0.5;
    else if(balance<5000) res = 1.621;
    else res =  2.475;
    return res;
}

// yearly_interest calculates the yearly interest for the provided balance.
double yearly_interest(double balance) {
    // TODO: Implement the yearly_interest function
    return balance * interest_rate(balance)/100;
}

// annual_balance_update calculates the annual balance update, taking into
// account the interest rate.
double annual_balance_update(double balance) {
    // TODO: Implement the annual_balance_update function
    return yearly_interest(balance) + balance;
}

// years_until_desired_balance calculates the minimum number of years required
// to reach the desired balance.
int years_until_desired_balance(double balance, double target_balance) {
    // TODO: Implement the years_until_desired_balance function
   
    int yearss{0};
    for(; target_balance > balance; ++yearss) {
         balance = annual_balance_update(balance);
    }
    return yearss;
}
