#pragma once
#include <array>

class Board
{
private:
    std::array<std::array<int, 4>, 4> game_board = {};
    static constexpr std::array<std::array<int, 4>, 4> win_board = {{{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {13, 14, 15, 0}}};
    std::size_t x{0};
    std::size_t y{0};
    static bool is_solvable(const std::array<int, 15> &nums);

public:
    Board();
    void print_board() const;
    bool is_valid_input(char choice);
    void invalid_input();
    bool decision(char choice);
    bool check_win() const;
};
