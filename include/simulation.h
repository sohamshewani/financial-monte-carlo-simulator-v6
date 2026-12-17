#ifndef SIMULATION_H
#define SIMULATION_H

#include "config.h"

int initialize_simulation(struct SimulationConfig *config);
void run_simulation(struct SimulationConfig *config, float *outcomes);

#endif // SIMULATION_H