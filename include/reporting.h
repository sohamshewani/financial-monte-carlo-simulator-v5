#ifndef REPORTING_H
#define REPORTING_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Function prototypes
void generate_report(const char *output_file, const double *portfolio_values, const double *taxes, int num_simulations);

#endif // REPORTING_H
