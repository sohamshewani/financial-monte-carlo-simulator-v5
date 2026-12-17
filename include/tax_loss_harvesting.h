#ifndef TAX_LOSS_HARVESTING_H
#define TAX_LOSS_HARVESTING_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

// Function prototypes
void harvest_loss(double *prices, double threshold, double *harvested_amount, int *harvested_days);

#endif // TAX_LOSS_HARVESTING_H
