#include "core.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define NUM_TRIALS_DEFAULT 10000
#define YEARS_DEFAULT 30

typedef struct { double *trialResults; int numTrials; } SimulationData;
SimulationData simulationData = {NULL, 0};

bool initializeSimulation(const char *dataFilePath) {
    FILE *file = fopen(dataFilePath, "r");
    if (!file) {
        fprintf(stderr, "Error opening file: %s\n", dataFilePath);
        return false;
    }

    // Load the initial portfolio data (example placeholder)
    int numAssets = 0;
    fscanf(file, "%d", &numAssets);
    double *initialPortfolio = malloc(numAssets * sizeof(double));
    for (int i = 0; i < numAssets; i++) {
        fscanf(file, " %lf", &initialPortfolio[i]);
    }

    fclose(file);
    return true;
}

void runSimulation(int numTrials, int years) {
    if (!initializeSimulation("portfolio_data.csv")) {
        fprintf(stderr, "Failed to initialize simulation.\n");
        exit(EXIT_FAILURE);
    }

    // Initialize trial results array
    free(simulationData.trialResults);
    simulationData.numTrials = numTrials;
    simulationData.trialResults = malloc(numTrials * sizeof(double));
    if (!simulationData.trialResults) {
        fprintf(stderr, "Memory allocation failed.\n");
        exit(EXIT_FAILURE);
    }

    // Run the Monte Carlo simulations (placeholder)
    for (int i = 0; i < numTrials; i++) {
        double result = simulateYearlyReturn(years); // Simulate returns over 'years' years
        simulationData.trialResults[i] = result;
    }
}

double simulateYearlyReturn(int years) {
    // Placeholder for the actual Monte Carlo logic
    return 0.1 * (rand() / (double) RAND_MAX); // Example random return
}

SimulationOutcome getSimulationOutcome(void) {
    if (!simulationData.trialResults || simulationData.numTrials == 0) {
        fprintf(stderr, "No simulations run or data not initialized.\n");
        exit(EXIT_FAILURE);
    }

    double sum = 0;
    for (int i = 0; i < simulationData.numTrials; i++) {
        sum += simulationData.trialResults[i];
    }

    return (SimulationOutcome){sum / simulationData.numTrials}; // Average outcome
}
