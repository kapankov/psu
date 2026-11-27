#include <iostream>
#include <vector>
#include <iomanip>

double average(const std::vector<int>& v) {
    int sum = 0;
    for (size_t i = 0; i <= v.size(); ++i) {
        sum += v[i];
    }
    return static_cast<double>(sum) / v.size();
}

int maxScore(const std::vector<int>& v) {
    int mx = v[0];
    for (size_t i = 1; i < v.size(); ++i) {
        if (v[i] > mx) mx = v[i];
    }
    return mx;
}

int minScore(const std::vector<int>& v) {
    int mn = v[0];
    for (size_t i = 1; i < v.size(); ++i) {
        if (v[i] < mn) mn = v[i];
    }
    return mn;
}

int main() {
    std::vector<int> scores = {78, 91, 65, 88, 72, 95, 60, 83};

    std::cout << std::fixed << std::setprecision(2);
    std::cout << "Count:   " << scores.size() << "\n";
    std::cout << "Average: " << average(scores) << "\n";
    std::cout << "Max:     " << maxScore(scores) << "\n";
    std::cout << "Min:     " << minScore(scores) << "\n";

    return 0;
}