//
// Created by cartercpp on 7/29/26.
//

#ifndef HOPFIELDNETWORK_HOPFIELD_NETWORK_H
#define HOPFIELDNETWORK_HOPFIELD_NETWORK_H

#include <array>
#include <cstddef>

template <std::size_t N>
class hopfield_network
{
public:

    constexpr hopfield_network() noexcept
        : m_weights{}
    {}

    template <std::size_t NumSamples>
    constexpr void train(const std::array<std::array<int, N>, NumSamples>& samples)
    {
        for (const std::array<int, N>& sample : samples)
            for (std::size_t i = 0; i < N; ++i)
                for (std::size_t i2 = 0; i2 < N; ++i2)
                    if (i != i2)
                        m_weights[i][i2] += sample[i] * sample[i2];
    }

    constexpr std::array<int, N> predict(const std::array<int, N>& input) const
    {
        std::array<int, N> output{input};

        for (int epoch = 0; epoch < 5'000; ++epoch)
        {
            bool unchanged = true;

            for (std::size_t i = 0; i < N; ++i)
            {
                int weightedSum = 0;

                for (std::size_t i2 = 0; i2 < N; ++i2)
                    if (i != i2)
                        weightedSum += m_weights[i][i2] * output[i2];

                const int prev = output[i];
                output[i] = (weightedSum > 0) ? 1 : -1;

                if (output[i] != prev)
                    unchanged = false;
            }

            if (unchanged)
                break;
        }

        return output;
    }

private:

    std::array<std::array<int, N>, N> m_weights;
};

#endif //HOPFIELDNETWORK_HOPFIELD_NETWORK_H