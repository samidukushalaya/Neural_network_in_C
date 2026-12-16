
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <time.h>

float sigmoid(float x) {
    return 1.0f / (1.0f + expf(-x));
}

float sigmoid_derivative(float x) {
    return x * (1.0f - x);
}

int main() {
    srand(time(NULL));

    // NOT gate training data
    float input[2] = {0, 1};
    float expected[2] = {1, 0};

    // One weight and one bias
    float weight = (float)rand() / RAND_MAX;
    float bias = (float)rand() / RAND_MAX;

    float lr = 0.1f;
    int epochs = 20000;

    // Training
    for (int epoch = 0; epoch < epochs; epoch++) {

        for (int i = 0; i < 2; i++) {

            float x = input[i];

            // Forward propagation
            float z = x * weight + bias;
            float output = sigmoid(z);

            // Calculate error
            float error = expected[i] - output;

            // Calculate delta
            float delta = error * sigmoid_derivative(output);

            // Update weight and bias
            weight += lr * delta * x;
            bias += lr * delta;
        }
    }

    // Testing
    printf("Trained NOT Gate:\n");

    for (int i = 0; i < 2; i++) {

        float x = input[i];

        float z = x * weight + bias;
        float output = sigmoid(z);

        printf("Input: %.0f -> Predicted: %.4f\n", x, output);
    }

    return 0;
}
