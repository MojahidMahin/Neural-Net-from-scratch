//
// Created by vortex on 11/3/25.
//

#ifndef NEURAL_NET_FROM_SCRATCH_LAYER_H
#define NEURAL_NET_FROM_SCRATCH_LAYER_H
#include <vector>

#endif //NEURAL_NET_FROM_SCRATCH_LAYER_H

#include"Neuron.h"

class Layer
{
public:
    Layer();
    ~Layer();

    void printLayer() const{}

protected:
    std::vector<Neuron> listOfNeurons;
    size_t numOfNeuronInLayer;
};