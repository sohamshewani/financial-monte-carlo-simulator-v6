#include <stdio.h>
#include <stdlib.h>
#include "config.h"
#include "simulation.h"
#include "tax_loss_harvesting.h"
#include "reporting.h"

int main() {
    struct SimulationConfig config;
    float *outcomes = NULL;
    int num_scenarios = 0;

    if (initialize_simulation(&config) < 0) {
        return -1;
    }

    outcomes = (float *)malloc(config.num_scenarios * sizeof(float));
    if (!outcomes) {
        fprintf(stderr, "Memory allocation failed\n");
        return -1;
    }

    run_simulation(&config, outcomes);
    apply_tax_loss_harvesting(outcomes, config.num_scenarios);
    export_results_to_csv("results.csv", outcomes, config.num_scenarios);

    free(outcomes);
    return 0;
}