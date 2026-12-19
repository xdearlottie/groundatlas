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

extern "C" int cobalt_spruce();
extern "C" void misty_signal();
extern "C" void hidden_grove();
extern "C" void radiant_orbit();

int main() {
    advance_life_game_step();
    wildcard_question_star_match();
    partition_by_pivot();
    count_derangements();
    misty_signal();
    hidden_grove();
    radiant_orbit();
    return cobalt_spruce();
}
