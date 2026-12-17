#include "tax_loss_harvesting.h"
#include "config.h"

void apply_tax_loss_harvesting(float *outcomes, int num_scenarios) {
    int i;
    float worst_outcome = outcomes[0];
    float best_outcome = outcomes[0];

    for (i = 1; i < num_scenarios; i++) {
        if (outcomes[i] < worst_outcome) {
            worst_outcome = outcomes[i];
        }
        if (outcomes[i] > best_outcome) {
            best_outcome = outcomes[i];
        }
    }

    // Apply tax-loss harvesting logic (simplified)
    for (i = 0; i < num_scenarios; i++) {
        outcomes[i] -= (best_outcome - worst_outcome) * 0.1; // 10% tax-loss harvested
    }
}