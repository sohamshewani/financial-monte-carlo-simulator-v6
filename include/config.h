#ifndef CONFIG_H
#define CONFIG_H

#include <stdlib.h>
#include <stdio.h>

#define MAX_INVESTMENT_SCENARIOS 10000
#define DEFAULT_RETIREMENT_AGE 65
#define DEFAULT_SIMULATION_YEARS 30
#define DEFAULT_INVESTMENT_PERCENTAGE 0.05

struct SimulationConfig {
    int num_scenarios;
    int years;
    float percentage;
};

#endif // CONFIG_H