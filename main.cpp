#include <print>
#include <array>
#include "hopfield_network.h"

int main()
{
    hopfield_network<8> hf;

    constexpr std::array<int, 8> correctPattern{1, -1, 1, -1, 1, -1, 1, -1};
    hf.train(std::array<std::array<int, 8>, 1>{correctPattern});
    constexpr std::array<int, 8> noisyPattern{-1, -1, 1, -1, 1, -1, 1, 1};
    const auto prediction = hf.predict(noisyPattern);

    std::println("Prediction: {} ({} prediction)", prediction, prediction == correctPattern);
}