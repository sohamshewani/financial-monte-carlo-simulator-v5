#ifndef MONTE_CARLO_H
#define MONTE_CARLO_H

#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>
#include <string.h>

// Function prototypes
void simulate_stock_prices(double initial_value, double risk_free_rate, double std_dev, int num_years, double *prices);
void calculate_portfolio_values(double *stock_prices, double initial_value, double risk_free_rate, int num_years, double *portfolio_values);

#endif // MONTE_CARLO_H
