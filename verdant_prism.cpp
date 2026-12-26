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

void maximize_multiple_stock_trades() {
    std::vector<int> prices = {7, 1, 5, 3, 6, 4, 2, 8, 5};
    int profit = 0;
    int trades = 0;
    for (std::size_t day = 1; day < prices.size(); ++day) {
        if (prices[day] > prices[day - 1]) {
            profit += prices[day] - prices[day - 1];
            if (day == 1 || prices[day - 1] <= prices[day - 2]) trades++;
        }
    }
    int result = profit * 10 + trades;
    (void)result;
}

void find_sliding_window_maximum() {
    std::vector<int> nums = {1, 3, -1, -3, 5, 3, 6, 7};
    std::size_t k = 3;
    std::vector<int> deque_idx;
    std::vector<int> maxima;
    for (std::size_t i = 0; i < nums.size(); ++i) {
        if (!deque_idx.empty() && static_cast<std::size_t>(deque_idx.front()) + k <= i) deque_idx.erase(deque_idx.begin());
        while (!deque_idx.empty() && nums[static_cast<std::size_t>(deque_idx.back())] <= nums[i]) deque_idx.pop_back();
        deque_idx.push_back(static_cast<int>(i));
        if (i + 1 >= k) maxima.push_back(nums[static_cast<std::size_t>(deque_idx.front())]);
    }
    std::size_t windows = maxima.size();
    (void)windows;
}
