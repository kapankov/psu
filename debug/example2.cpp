#include <iostream>
#include <vector>
#include <string>
#include <iomanip>

// Считает "взвешенный балл": сумма произведений оценок на веса
long long weightedScore(const std::vector<int>& scores,
                        const std::vector<int>& weights) {
    long long total = 0;
    for (size_t i = 0; i < scores.size(); ++i) {
        total += scores[i] * weights[i];
    }
    return total;
}

// Средний балл с учётом весов
double weightedAverage(const std::vector<int>& scores,
                       const std::vector<int>& weights) {
    long long num = weightedScore(scores, weights);
    long long den = 0;
    for (size_t i = 0; i < weights.size(); ++i) {
        den += weights[i];
    }
    return static_cast<double>(num) / static_cast<double>(den);
}

int main() {
    std::vector<int> scores  = {95, 88, 76, 91, 83, 70, 99, 85};
    std::vector<int> weights = {1000000, 1000000, 1000000, 1000000,
                                1000000, 1000000, 1000000, 1000000};

    std::cout << std::fixed << std::setprecision(4);
    std::cout << "Weighted average: "
              << weightedAverage(scores, weights) << "\n";

    return 0;
}