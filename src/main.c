#include <stdio.h>
#include <stdlib.h>
#include "config.h"
#include "monte_carlo.h"
#include "tax_loss_harvesting.h"
#include "reporting.h"

int main() {
    // Initialize simulation variables
    double *stock_prices = malloc(NUM_SIMULATIONS * SIMULATION_TIME_HORIZON * sizeof(double));
    double *portfolio_values = malloc(NUM_SIMULATIONS * SIMULATION_TIME_HORIZON * sizeof(double));
    double *taxes = malloc(NUM_SIMULATIONS * sizeof(double));
    double initial_value = INITIAL_PORTFOLIO_VALUE;
    double risk_free_rate = RISK_FREE_RATE;
    double std_dev = STOCK_RETURN_STD_DEV;
    int num_years = SIMULATION_TIME_HORIZON;

    // Check memory allocation
    if (!stock_prices || !portfolio_values || !taxes) {
        fprintf(stderr, "Memory allocation failed\n");
        return 1;
    }

    // Simulate stock prices for each simulation
    for (int i = 0; i < NUM_SIMULATIONS; i++) {
        simulate_stock_prices(initial_value, risk_free_rate, std_dev, num_years, &stock_prices[i * SIMULATION_TIME_HORIZON]);
        calculate_portfolio_values(&stock_prices[i * SIMULATION_TIME_HORIZON], initial_value, risk_free_rate, num_years, &portfolio_values[i * SIMULATION_TIME_HORIZON]);
    }

    // Harvest tax losses for each simulation
    for (int i = 0; i < NUM_SIMULATIONS; i++) {
        harvest_loss(&stock_prices[i * SIMULATION_TIME_HORIZON], TAX_LOSS_HARVESTING_THRESHOLD, &taxes[i], &num_years);
    }

    // Generate the report
    generate_report("output.csv", portfolio_values, taxes, NUM_SIMULATIONS);

    // Free allocated memory
    free(stock_prices);
    free(portfolio_values);
    free(taxes);

    return 0;
}
