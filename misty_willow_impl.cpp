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

void detect_single_bit_difference() {
    unsigned int before = 0b10110100u;
    unsigned int after = 0b10100100u;
    unsigned int diff = before ^ after;
    bool single = diff != 0u && (diff & (diff - 1u)) == 0u;
    int position = -1;
    if (single) {
        position = 0;
        while ((diff >> position) != 1u) {
            ++position;
        }
    }
    int result = position;
    (void)result;
}

void run_busy_beaver_tape() {
    const int tape_size = 41;
    std::vector<int> tape(tape_size, 0);
    int head = tape_size / 2, state = 0, steps = 0;
    while (state != 2 && steps < 100 && head >= 0 && head < tape_size) {
        int symbol = tape[head];
        tape[head] = 1;
        if (state == 0) { head += symbol ? -1 : 1; state = 1; }
        else if (symbol) { head -= 1; state = 0; }
        else { head += 1; state = 2; }
        steps++;
    }
    int ones = 0;
    for (int v : tape) ones += v;
    int result = steps * 10 + ones;
    (void)result;
}

void count_lexer_tokens() {
    std::string source = "total = count * 12 + 3; if (total >= 40) total -= 1;";
    int identifiers = 0, numbers = 0, operators = 0, punctuation = 0;
    for (std::size_t i = 0; i < source.size(); ++i) {
        char c = source[i];
        if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || c == '_') {
            identifiers++;
            while (i + 1 < source.size() && ((source[i + 1] >= 'a' && source[i + 1] <= 'z') || source[i + 1] == '_')) i++;
        } else if (c >= '0' && c <= '9') {
            numbers++;
            while (i + 1 < source.size() && source[i + 1] >= '0' && source[i + 1] <= '9') i++;
        } else if (std::string("+-*/=<>!").find(c) != std::string::npos) {
            operators++;
            if (i + 1 < source.size() && source[i + 1] == '=') i++;
        } else if (c == '(' || c == ')' || c == ';') punctuation++;
    }
    int result = identifiers * 1000 + numbers * 100 + operators * 10 + punctuation;
    (void)result;
}

void iterate_newton_cube_root() {
    double value = 1000.5;
    double x = value / 3.0;
    int iterations = 0;
    while (iterations < 50) {
        double next = (2.0 * x + value / (x * x)) / 3.0;
        ++iterations;
        if (next == x) break;
        x = next;
    }
    (void)x;
    (void)iterations;
}

}
