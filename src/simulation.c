#include "simulation.h"
#include "config.h"

void run_simulation(struct SimulationConfig *config, float *outcomes) {
    int i;
    float current_value = 10000; // Starting value
    float yearly_return = 0.08; // Example average yearly return
    float volatility = 0.15; // Example volatility
    float random_value, outcome;

    for (i = 0; i < config->years * config->num_scenarios; i++) {
        random_value = ((float)rand() / RAND_MAX) * 2 - 1; // Random value between -1 and 1
        outcome = current_value * (1 + (yearly_return + volatility * random_value));
        outcomes[i] = outcome;
        current_value = outcome;
    }
}