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

}
