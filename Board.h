#pragma once

#include <array>
#include <string>
#include "SBGrandom.h"
#include <iostream>
#include <iomanip>
#include <cctype>

class Board
{

private:

	std::array<std::array<int, 4>, 4> game_board = {};
	static constexpr std::array<std::array<int, 4>, 4> win_board = { { {1 , 2 , 3 , 4} , {5 , 6 , 7 , 8} , {9 , 10 , 11 , 12} , {13 , 14 , 15 , 0} } };

	std::size_t x{ 0 };
	std::size_t y{ 0 };
	

public:

	Board();

	void print_board();
	bool is_valid_input(char choice);
	void invalid_input();
	bool decision(char choice);
	bool cheack_win();
};