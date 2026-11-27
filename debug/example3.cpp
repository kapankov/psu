#include <iostream>
#include <vector>
#include <iomanip>

// Вычисляет "процент выполнения плана" для каждого дня
// и возвращает средний процент по всем дням.
double averageCompletion(const std::vector<int>& plan,
                         const std::vector<int>& fact) {
    double totalPercent = 0.0;
    for (size_t i = 0; i < plan.size(); ++i) {
        double percent = fact[i] / plan[i] * 100.0;
        totalPercent += percent;
    }
    return totalPercent / plan.size();
}

int main() {
    std::vector<int> plan = {200, 150, 300, 100, 250};
    std::vector<int> fact = {180, 165, 270, 110, 260};

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Average completion: "
              << averageCompletion(plan, fact) << " %\n";
    // Ожидается примерно 104.17 %, а выводится ~0.00 %
    return 0;
}