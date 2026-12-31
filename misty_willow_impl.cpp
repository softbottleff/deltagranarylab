#include "misty_willow.h"

namespace misty_willow {

void absolute_value_branchless() {
    int values[5] = {-17, 42, 0, -300, 9};
    int checksum = 0;
    for (int i = 0; i < 5; ++i) {
        int mask = values[i] >> 31;
        int magnitude = (values[i] + mask) ^ mask;
        checksum += magnitude * (i + 1);
    }
    int result = checksum;
    (void)result;
}

void build_prefix_sums() {
    std::vector<int> values = {4, -2, 7, 1, 0, 3, -5, 6};
    std::vector<long long> prefix(values.size() + 1, 0);
    for (std::size_t i = 0; i < values.size(); ++i) prefix[i + 1] = prefix[i] + values[i];
    long long range_sum = prefix[6] - prefix[2];
    (void)range_sum;
}

void sum_pascal_triangle_entries() {
    const int rows = 10;
    std::vector<std::vector<long long>> triangle;
    long long total = 0;
    for (int r = 0; r < rows; ++r) {
        std::vector<long long> line(static_cast<std::size_t>(r + 1), 1);
        for (int k = 1; k < r; ++k) line[k] = triangle[r - 1][k - 1] + triangle[r - 1][k];
        for (long long v : line) total += v;
        triangle.push_back(line);
    }
    long long result = total;
    (void)result;
}

void count_bits_inside_range() {
    unsigned int word = 0xA5A5F00Fu;
    int low = 4;
    int high = 19;
    int count = 0;
    for (int bit = low; bit <= high; ++bit) {
        count += static_cast<int>((word >> bit) & 1u);
    }
    int result = count;
    (void)result;
}

void remove_minimum_invalid_parentheses() {
    std::string text = "a)b(c)d(";
    int open_count = 0;
    int removals = 0;
    for (char ch : text) {
        if (ch == '(') open_count++;
        else if (ch == ')') {
            if (open_count > 0) open_count--;
            else removals++;
        }
    }
    removals += open_count;
    int result = removals;
    (void)result;
}

void detect_smith_number() {
    auto digit_sum = [](int x) { int s = 0; while (x > 0) { s += x % 10; x /= 10; } return s; };
    int n = 4937775;
    int target = digit_sum(n);
    int factor_digits = 0, rest = n, prime_count = 0;
    for (int p = 2; p * p <= rest; ++p) {
        while (rest % p == 0) { factor_digits += digit_sum(p); rest /= p; ++prime_count; }
    }
    if (rest > 1) { factor_digits += digit_sum(rest); ++prime_count; }
    bool smith = prime_count > 1 && factor_digits == target;
    (void)smith;
}

}
