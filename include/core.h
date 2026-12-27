#ifndef CORE_H
#define CORE_H

#include <stdbool.h>
#include <stdlib.h>

// Function prototypes for the core simulation engine
bool initializeSimulation(const char *dataFilePath);
void runSimulation(int numTrials, int years);
typedef struct SimulationOutcome { double averageRetirementSavings; } SimulationOutcome;
SimulationOutcome getSimulationOutcome(void);

#endif // CORE_H