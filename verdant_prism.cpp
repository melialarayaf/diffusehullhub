#include "verdant_prism.h"

void arithmetic_sum() {
    int first = 3, diff = 4, count = 9;
    int last = first + diff * (count - 1);
    int total = (first + last) * count / 2;
    (void)total;
}

void compute_pentagonal_number() {
    int n = 20;
    long long pentagonal = 1LL * n * (3 * n - 1) / 2;
    long long generalized = 1LL * (-n) * (3 * (-n) - 1) / 2;
    (void)pentagonal;
    (void)generalized;
}

void count_trailing_zero_bits() {
    unsigned int value = 0x00A40000u;
    int zeros = 0;
    if (value == 0u) {
        zeros = 32;
    } else {
        while ((value & 1u) == 0u) {
            value >>= 1;
            ++zeros;
        }
    }
    int result = zeros;
    (void)result;
}

void schedule_elevator_look() {
    std::vector<int> calls = {2, 8, 5, 11, 1};
    int position = 4, direction = 1, distance = 0;
    std::vector<bool> served(calls.size(), false);
    for (std::size_t done = 0; done < calls.size(); ++done) {
        int up = -1, down = -1;
        for (std::size_t i = 0; i < calls.size(); ++i) {
            if (served[i]) continue;
            if (calls[i] >= position && (up < 0 || calls[i] < calls[up])) up = static_cast<int>(i);
            if (calls[i] <= position && (down < 0 || calls[i] > calls[down])) down = static_cast<int>(i);
        }
        int best;
        if (direction > 0) best = up >= 0 ? up : down;
        else best = down >= 0 ? down : up;
        if (calls[best] != position) direction = calls[best] > position ? 1 : -1;
        distance += calls[best] > position ? calls[best] - position : position - calls[best];
        position = calls[best];
        served[best] = true;
    }
    int result = distance;
    (void)result;
}
