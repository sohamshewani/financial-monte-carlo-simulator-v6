#include "config.h"

int initialize_simulation(struct SimulationConfig *config) {
    if (!config) {
        fprintf(stderr, "Configuration structure is null\n");
        return -1;
    }

    config->num_scenarios = MAX_INVESTMENT_SCENARIOS;
    config->years = DEFAULT_SIMULATION_YEARS;
    config->percentage = DEFAULT_INVESTMENT_PERCENTAGE;

    return 0;
}