#ifndef REPORTING_H
#define REPORTING_H

#include "config.h"

void export_results_to_csv(const char *filename, float *outcomes, int num_scenarios);

#endif // REPORTING_H