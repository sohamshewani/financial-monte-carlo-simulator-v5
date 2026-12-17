#include "monte_carlo.h"

void simulate_stock_prices(double initial_value, double risk_free_rate, double std_dev, int num_years, double *prices) {
    // Seed the random number generator
    srand(time(NULL));

    // Simulate stock prices using geometric Brownian motion
    for (int i = 0; i < num_years; i++) {
        // Calculate the stock price change
        double change = initial_value * (1 + (risk_free_rate + std_dev * (rand() / (RAND_MAX + 1.0) - 0.5)));
        // Update the price
        prices[i] = change;
    }
}

void calculate_portfolio_values(double *stock_prices, double initial_value, double risk_free_rate, int num_years, double *portfolio_values) {
    // Initialize portfolio values array
    for (int i = 0; i < num_years; i++) {
        // Calculate portfolio value at the end of each year
        portfolio_values[i] = stock_prices[i] * initial_value / stock_prices[0];
        // Add risk-free return to portfolio value
        portfolio_values[i] += (1 + risk_free_rate) * (initial_value - portfolio_values[i]);
    }
}
