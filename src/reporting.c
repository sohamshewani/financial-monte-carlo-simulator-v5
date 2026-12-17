#include "reporting.h"

void generate_report(const char *output_file, const double *portfolio_values, const double *taxes, int num_simulations) {
    FILE *file = fopen(output_file, "w");
    if (!file) {
        perror("Failed to open output file");
        return;
    }

    // Generate the report
    for (int i = 0; i < num_simulations; i++) {
        fprintf(file, "Simulation %d:
", i + 1);
        fprintf(file, "  Final Portfolio Value: %.2f
", portfolio_values[i]);
        fprintf(file, "  Total Taxes Paid: %.2f
", taxes[i]);
    }

    fclose(file);
}
