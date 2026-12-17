#include "tax_loss_harvesting.h"

void harvest_loss(double *prices, double threshold, double *harvested_amount, int *harvested_days) {
    // Initialize harvested amount and harvested days
    *harvested_amount = 0.0;
    *harvested_days = 0;

    // Iterate through prices to find eligible days for harvesting
    for (int i = 0; i < SIMULATION_TIME_HORIZON; i++) {
        // Check if the loss is greater than the threshold
        if (prices[i] < (1 - threshold) * prices[0]) {
            // Calculate the amount to be harvested
            double amount_to_harvest = prices[i] - (1 - threshold) * prices[0];
            *harvested_amount += amount_to_harvest;
            *harvested_days++;
        }
    }
}
