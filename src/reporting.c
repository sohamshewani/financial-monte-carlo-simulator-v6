#include "reporting.h"
#include "config.h"

void export_results_to_csv(const char *filename, float *outcomes, int num_scenarios) {
    FILE *file = fopen(filename, "w");
    if (!file) {
        perror("Failed to open file");
        return;
    }

    for (int i = 0; i < num_scenarios; i++) {
        fprintf(file, "Scenario %d: %.2f\n", i, outcomes[i]);
    }

    fclose(file);
}