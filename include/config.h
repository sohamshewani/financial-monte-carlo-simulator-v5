#ifndef CONFIG_H
#define CONFIG_H

// Configuration settings for the financial-monte-carlo-simulator

// Number of simulations
#define NUM_SIMULATIONS 1000

// Simulation time horizon in years
#define SIMULATION_TIME_HORIZON 10

// Tax loss harvesting threshold in dollars
#define TAX_LOSS_HARVESTING_THRESHOLD 500.0

// Risk-free rate (annual)
#define RISK_FREE_RATE 0.02

// Standard deviation of stock returns
#define STOCK_RETURN_STD_DEV 0.15

// Default initial portfolio value
#define INITIAL_PORTFOLIO_VALUE 10000.0

// Default risk tolerance
#define RISK_TOLERANCE 0.8

// Minimum portfolio value for tax loss harvesting
#define MIN_PORTFOLIO_VALUE_FOR_HARVESTING 20000.0

#endif // CONFIG_H
