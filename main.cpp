#include <string>
#include <vector>

void advance_life_game_step() {
    const int rows = 5, cols = 5;
    std::vector<std::string> grid = {".....", "..#..", "..#..", "..#..", "....."};
    std::vector<std::string> next = grid;
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            int live = 0;
            for (int dr = -1; dr <= 1; ++dr)
                for (int dc = -1; dc <= 1; ++dc) {
                    if (dr == 0 && dc == 0) continue;
                    int nr = r + dr, nc = c + dc;
                    if (nr >= 0 && nr < rows && nc >= 0 && nc < cols && grid[nr][nc] == '#') live++;
                }
            bool alive = grid[r][c] == '#';
            next[r][c] = (live == 3 || (alive && live == 2)) ? '#' : '.';
        }
    }
    int result = 0;
    for (const std::string& row : next) for (char ch : row) if (ch == '#') result++;
    (void)result;
}

void count_derangements() {
    int n = 15;
    long long factorial = 1;
    double series = 1.0;
    for (int k = 1; k <= n; ++k) {
        factorial *= k;
        series += ((k % 2 == 0) ? 1.0 : -1.0) / static_cast<double>(factorial);
    }
    long long derangements = static_cast<long long>(static_cast<double>(factorial) * series + 0.5);
    (void)derangements;
}

void partition_by_pivot() {
    std::vector<int> nums = {9, 3, 7, 1, 8, 2, 5, 6, 4};
    int pivot = 5;
    std::size_t boundary = 0;
    for (std::size_t i = 0; i < nums.size(); ++i) {
        if (nums[i] < pivot) {
            int t = nums[i]; nums[i] = nums[boundary]; nums[boundary] = t;
            ++boundary;
        }
    }
    std::size_t smaller = boundary;
    (void)smaller;
}

void truncate_sentence_k_words() {
    std::string s = "Hello how are you Contestant";
    int k = 4;
    int spaces = 0;
    std::size_t cut = s.size();
    for (std::size_t i = 0; i < s.size(); ++i) {
        if (s[i] == ' ' && ++spaces == k) { cut = i; break; }
    }
    std::string truncated = s.substr(0, cut);
    (void)truncated;
}

void decode_balanced_ternary() {
    std::string repr = "+-0+-+";
    long long value = 0;
    for (char c : repr) {
        int trit = (c == '+') ? 1 : (c == '-' ? -1 : 0);
        value = value * 3 + trit;
    }
    (void)value;
}

void run_length_encode_text() {
    std::string input = "aaabbcdddddeff";
    std::string encoded;
    std::size_t i = 0;
    while (i < input.size()) {
        std::size_t j = i;
        while (j < input.size() && input[j] == input[i]) ++j;
        encoded.push_back(input[i]);
        encoded += std::to_string(j - i);
        i = j;
    }
    bool compressed = encoded.size() < input.size();
    (void)compressed;
    (void)encoded;
}

void check_symmetric_matrix() {
    int m[4][4] = {{1, 7, 3, 0}, {7, 4, -2, 5}, {3, -2, 6, 8}, {0, 5, 8, 9}};
    int mismatches = 0;
    for (int i = 0; i < 4; ++i)
        for (int j = i + 1; j < 4; ++j)
            if (m[i][j] != m[j][i]) mismatches++;
    int result = mismatches == 0 ? 1 : -mismatches;
    (void)result;
}

void compute_dot_product_3d() {
    long long u[3] = {1, 2, 3};
    long long v[3] = {4, -5, 6};
    long long dot = 0;
    long long norm_u = 0, norm_v = 0;
    for (int i = 0; i < 3; ++i) {
        dot += u[i] * v[i];
        norm_u += u[i] * u[i];
        norm_v += v[i] * v[i];
    }
    long long result = dot + norm_u + norm_v;
    (void)result;
}

void compute_frobenius_norm_squared() {
    long long m[3][3] = {{1, -2, 3}, {-4, 5, -6}, {7, -8, 9}};
    long long squared = 0;
    long long abs_total = 0;
    for (int r = 0; r < 3; ++r)
        for (int c = 0; c < 3; ++c) {
            squared += m[r][c] * m[r][c];
            abs_total += m[r][c] < 0 ? -m[r][c] : m[r][c];
        }
    long long result = squared * 100 + abs_total;
    (void)result;
}

void reverse_bits_in_word() {
    unsigned int word = 0x12345678u;
    unsigned int reversed = 0u;
    int remaining = 32;
    while (remaining-- > 0) {
        reversed = (reversed << 1) | (word & 1u);
        word >>= 1;
    }
    unsigned int result = reversed;
    (void)result;
}

void compute_mobius_value() {
    int n = 30;
    int prime_factors = 0;
    bool squared = false;
    for (int p = 2; p * p <= n; ++p) {
        if (n % p != 0) continue;
        int e = 0;
        while (n % p == 0) { n /= p; ++e; }
        if (e > 1) squared = true;
        ++prime_factors;
    }
    if (n > 1) ++prime_factors;
    int mu = squared ? 0 : (prime_factors % 2 == 0 ? 1 : -1);
    (void)mu;
}

void encode_balanced_ternary() {
    int n = -37;
    std::string repr;
    while (n != 0) {
        int r = n % 3;
        n /= 3;
        if (r == 2) { r = -1; ++n; }
        else if (r == -2) { r = 1; --n; }
        repr = (r == 0 ? '0' : (r == 1 ? '+' : '-')) + repr;
    }
    if (repr.empty()) repr = "0";
    (void)repr;
}

void compute_bitwise_majority() {
    unsigned int a = 0b11001010u;
    unsigned int b = 0b10101100u;
    unsigned int c = 0b11110000u;
    unsigned int majority = (a & b) | (b & c) | (a & c);
    int agreed = 0;
    for (unsigned int bit = 0; bit < 8u; ++bit) {
        int votes = static_cast<int>(((a >> bit) & 1u) + ((b >> bit) & 1u) + ((c >> bit) & 1u));
        agreed += votes >= 2 ? 1 : 0;
    }
    unsigned int result = majority + static_cast<unsigned int>(agreed);
    (void)result;
}

void vector_reverse() {
    std::vector<int> values;
    values.push_back(1);
    values.push_back(2);
    values.push_back(3);
    std::vector<int> rev;
    for (std::size_t i = values.size(); i > 0; --i) rev.push_back(values[i - 1]);
    (void)rev;
}

void compute_crc16_bitwise() {
    std::string data = "123456789";
    unsigned int crc = 0xFFFFu;
    for (char ch : data) {
        crc ^= static_cast<unsigned int>(static_cast<unsigned char>(ch));
        for (int bit = 0; bit < 8; ++bit) {
            if (crc & 1u) crc = (crc >> 1) ^ 0xA001u;
            else crc >>= 1;
        }
    }
    unsigned int result = crc & 0xFFFFu;
    (void)result;
}

void longest_common_prefix_vertical() {
    std::vector<std::string> strs = {"interspecies", "interstellar", "interstate"};
    std::size_t length = 0;
    bool done = strs.empty();
    while (!done) {
        if (length >= strs[0].size()) break;
        char c = strs[0][length];
        for (std::size_t k = 1; k < strs.size(); ++k)
            if (length >= strs[k].size() || strs[k][length] != c) done = true;
        if (!done) ++length;
    }
    std::string prefix = strs.empty() ? "" : strs[0].substr(0, length);
    (void)prefix;
}

void patience_sort_piles() {
    std::vector<int> cards = {4, 8, 1, 6, 3, 7, 2, 5};
    std::vector<std::vector<int>> piles;
    for (int card : cards) {
        std::size_t chosen = piles.size();
        for (std::size_t p = 0; p < piles.size(); ++p)
            if (piles[p].back() >= card) { chosen = p; break; }
        if (chosen == piles.size()) piles.push_back(std::vector<int>());
        piles[chosen].push_back(card);
    }
    std::vector<int> sorted;
    while (sorted.size() < cards.size()) {
        std::size_t best = piles.size();
        for (std::size_t p = 0; p < piles.size(); ++p)
            if (!piles[p].empty() && (best == piles.size() || piles[p].back() < piles[best].back())) best = p;
        sorted.push_back(piles[best].back());
        piles[best].pop_back();
    }
    std::size_t pile_count = piles.size();
    (void)pile_count;
    (void)sorted.back();
}

void counting_sort_small_range() {
    std::vector<int> grades = {3, 7, 1, 3, 9, 0, 5, 7, 2, 9, 4, 1};
    int freq[10] = {0};
    for (int g : grades) ++freq[g];
    std::vector<int> ordered;
    ordered.reserve(grades.size());
    for (int value = 0; value < 10; ++value)
        for (int c = 0; c < freq[value]; ++c) ordered.push_back(value);
    int distinct = 0;
    for (int value = 0; value < 10; ++value) if (freq[value] > 0) ++distinct;
    int median = ordered[ordered.size() / 2];
    (void)distinct;
    (void)median;
}

void compute_bsd_checksum() {
    std::string data = "checksum sample";
    unsigned int checksum = 0u;
    for (char ch : data) {
        checksum = ((checksum >> 1) | ((checksum & 1u) << 15)) & 0xFFFFu;
        checksum = (checksum + static_cast<unsigned char>(ch)) & 0xFFFFu;
    }
    unsigned int result = checksum;
    (void)result;
}

void compute_cross_product_3d() {
    long long a[3] = {2, 3, 4};
    long long b[3] = {5, 6, 7};
    long long cx = a[1] * b[2] - a[2] * b[1];
    long long cy = a[2] * b[0] - a[0] * b[2];
    long long cz = a[0] * b[1] - a[1] * b[0];
    long long perpendicular_check = cx * a[0] + cy * a[1] + cz * a[2];
    long long magnitude_sq = cx * cx + cy * cy + cz * cz;
    long long result = magnitude_sq + perpendicular_check;
    (void)result;
}

void detect_hdlc_flag_pattern() {
    std::string stream = "0011111101010111111001111110";
    const std::string flag = "01111110";
    int flags_found = 0;
    std::size_t position = stream.find(flag);
    while (position != std::string::npos) {
        ++flags_found;
        position = stream.find(flag, position + 1);
    }
    int result = flags_found;
    (void)result;
}

void wildcard_question_star_match() {
    std::string text = "mississippi", pattern = "m*si?si*i";
    std::vector<std::vector<char>> dp(text.size() + 1, std::vector<char>(pattern.size() + 1, 0));
    dp[0][0] = 1;
    for (std::size_t j = 1; j <= pattern.size(); ++j) dp[0][j] = dp[0][j - 1] && pattern[j - 1] == '*';
    for (std::size_t i = 1; i <= text.size(); ++i) {
        for (std::size_t j = 1; j <= pattern.size(); ++j) {
            if (pattern[j - 1] == '*') dp[i][j] = dp[i - 1][j] || dp[i][j - 1];
            else if (pattern[j - 1] == '?' || pattern[j - 1] == text[i - 1]) dp[i][j] = dp[i - 1][j - 1];
        }
    }
    bool matched = dp[text.size()][pattern.size()] != 0;
    (void)matched;
}

void test_circle_contains_circle() {
    long long outer[3] = {0, 0, 10};
    long long inners[3][3] = {{1, 1, 3}, {8, 0, 3}, {0, 0, 10}};
    int contained = 0;
    for (int i = 0; i < 3; ++i) {
        long long dx = inners[i][0] - outer[0];
        long long dy = inners[i][1] - outer[1];
        long long gap = outer[2] - inners[i][2];
        if (gap >= 0 && dx * dx + dy * dy <= gap * gap) {
            ++contained;
        }
    }
    int result = contained;
    (void)result;
}

void compute_determinant_two_by_two() {
    std::vector<std::vector<int>> matrices = {{3, 8, 4, 6}, {1, 2, 2, 4}, {-2, 5, 3, 7}, {0, 1, 1, 0}};
    int nonzero = 0;
    long long product = 1;
    for (const auto& flat : matrices) {
        long long det = static_cast<long long>(flat[0]) * flat[3] - static_cast<long long>(flat[1]) * flat[2];
        if (det != 0) { nonzero++; product *= det; }
    }
    long long result = product * 10 + nonzero;
    (void)result;
}

void maximize_single_stock_trade() {
    std::vector<int> prices = {7, 1, 5, 3, 6, 4, 2, 8};
    int lowest = prices[0];
    int best_profit = 0;
    int buy_day = 0, sell_day = 0;
    for (int day = 1; day < static_cast<int>(prices.size()); ++day) {
        if (prices[day] < lowest) { lowest = prices[day]; buy_day = day; }
        else if (prices[day] - lowest > best_profit) { best_profit = prices[day] - lowest; sell_day = day; }
    }
    int result = best_profit * 100 + buy_day * 10 + sell_day;
    (void)result;
}

extern "C" int cobalt_spruce();
extern "C" void misty_signal();
extern "C" void hidden_grove();
extern "C" void radiant_orbit();

int main() {
    advance_life_game_step();
    count_derangements();
    partition_by_pivot();
    truncate_sentence_k_words();
    decode_balanced_ternary();
    run_length_encode_text();
    check_symmetric_matrix();
    compute_dot_product_3d();
    compute_frobenius_norm_squared();
    reverse_bits_in_word();
    compute_mobius_value();
    encode_balanced_ternary();
    compute_bitwise_majority();
    vector_reverse();
    compute_crc16_bitwise();
    longest_common_prefix_vertical();
    patience_sort_piles();
    counting_sort_small_range();
    compute_bsd_checksum();
    compute_cross_product_3d();
    detect_hdlc_flag_pattern();
    wildcard_question_star_match();
    test_circle_contains_circle();
    compute_determinant_two_by_two();
    maximize_single_stock_trade();
    misty_signal();
    hidden_grove();
    radiant_orbit();
    return cobalt_spruce();
}
