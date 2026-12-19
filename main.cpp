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

extern "C" int cobalt_spruce();
extern "C" void misty_signal();
extern "C" void hidden_grove();
extern "C" void radiant_orbit();

int main() {
    advance_life_game_step();
    count_derangements();
    misty_signal();
    hidden_grove();
    radiant_orbit();
    return cobalt_spruce();
}
