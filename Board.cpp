#include "Board.h"

static std::array<int, 15> nums{ 1 , 2 , 3 ,4 ,5 ,6 ,7, 8, 9, 10 , 11 , 12 , 13 , 14, 15 };

bool Board::is_solvable()
{
    std::size_t inversions{ 0 };
    for (std::size_t i{ 0 }; i < nums.size(); i++)
    {
        for (std::size_t j{ i + 1 }; j < nums.size(); j++)
        {
            if (nums[i] > nums[j]) { inversions++; }
        }
    }
    return inversions % 2 != 0;
}

Board::Board()
{
    std::random_device rd;
    std::mt19937 s{ rd() };
    do
    {
        std::shuffle(nums.begin(), nums.end(), s);
    } while (!is_solvable());

    std::size_t index{ 0 };
    for(std::size_t i {0}; i < 4; i++)
    {
        for (std::size_t j{ 0 }; j < 4; j++)
        {
            if (i == 0 && j == 0) { continue; }
            game_board[i][j] = nums[index++];
        }
    }
}

void Board::print_board()
{
    std::cout << "________________________\n";
    for (std::size_t i{ 0 }; i < 4; i++)
    {
        std::cout << '|' << std::setw(3);
        for (std::size_t j{ 0 }; j < 4; j++)
        {
            if (game_board[i][j] == 0)
            {
                std::cout << std::setw(3) << " ";
                if (j < 3) { std::cout << std::setw(3) << " , " << std::setw(3); }
            }
            else
            {
                std::cout << std::setw(3) << game_board[i][j];
                if (j < 3) { std::cout << std::setw(3) << " , " << std::setw(3); }
            }
        }
        std::cout << std::setw(3) << "|\n";
    }
    std::cout << "------------------------\n";
}

bool Board::is_valid_input(char choice)
{
    if (choice == 'w' || choice == 's' || choice == 'a' || choice == 'd') {
        choice = std::tolower(static_cast<unsigned char>(choice));
        return true;
    }
    return false;
}

void Board::invalid_input()
{
    std::cout << "\nplease enter a valid input\n";
}

bool Board::decision(char choice)
{
    switch (choice)
    {
    case 'w':
        if (x < 3) {
            game_board[x][y] = game_board[x + 1][y];
            game_board[++x][y] = 0;
            return true;
        }
        else { return false; }
    case 's':
        if (x > 0) {
            game_board[x][y] = game_board[x - 1][y];
            game_board[--x][y] = 0;
            return true;
        }
        else { return false; }
    case 'a':
        if (y < 3) {
            game_board[x][y] = game_board[x][y + 1];
            game_board[x][++y] = 0;
            return true;
        }
        else { return false; }
    case 'd':
        if (y > 0) {
            game_board[x][y] = game_board[x][y - 1];
            game_board[x][--y] = 0;
            return true;
        }
        else { return false; }
    default:
        return false;
    }
}

bool Board::cheack_win()
{
    if (game_board == win_board) return true;
    else return false;
}
