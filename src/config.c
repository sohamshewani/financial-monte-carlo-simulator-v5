#include "config.h"

// Configuration settings for the financial-monte-carlo-simulator

// Number of simulations
int NUM_SIMULATIONS = 1000;

// Simulation time horizon in years
int SIMULATION_TIME_HORIZON = 10;

// Tax loss harvesting threshold in dollars
float TAX_LOSS_HARVESTING_THRESHOLD = 500.0;

// Risk-free rate (annual)
float RISK_FREE_RATE = 0.02;

// Standard deviation of stock returns
float STOCK_RETURN_STD_DEV = 0.15;

// Default initial portfolio value
float INITIAL_PORTFOLIO_VALUE = 10000.0;

// Default risk tolerance
float RISK_TOLERANCE = 0.8;

// Minimum portfolio value for tax loss harvesting
float MIN_PORTFOLIO_VALUE_FOR_HARVESTING = 20000.0;
