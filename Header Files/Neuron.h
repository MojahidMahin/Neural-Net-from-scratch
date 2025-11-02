//
// Created by Mahin on 10/31/25.
//

#ifndef NEURAL_NET_FROM_SCRATCH_NEURON_H
#define NEURAL_NET_FROM_SCRATCH_NEURON_H
#include <cstdlib>
#include <format>
#include <vector>

#endif //NEURAL_NET_FROM_SCRATCH_NEURON_H

#pragma once

class Neuron
{
public:
    Neuron();
    ~Neuron();

    double initNeuron()
    {
        return (double)rand() / (double)RAND_MAX;
    }
protected:
    std::vector<double> listOfWeightsIn;
    std::vector<double> listOfWeightsOut;

    double outputValue;
    double error;
    double sensibility;
};
