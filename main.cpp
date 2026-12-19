#include <iostream>
#include <chrono>
#include <cctype>
#include <string>
#include "Board.h"

int main()
{
    Board board{};
    std::string input;
    char choice;

    auto start = std::chrono::steady_clock::now();

    while (!board.check_win())
    {
        system("cls");
        board.print_board();

        do
        {
            std::cout << "\nslide numbers with (w , s , a and d): ";
            if (!std::getline(std::cin, input))
            {
                return 0;
            }

            if (!input.empty())
            {
                choice = static_cast<char>(std::tolower(static_cast<unsigned char>(input[0])));

                if (board.is_valid_input(choice))
                {
                    if (board.decision(choice))
                    {
                        break;
                    }
                    else
                    {
                        system("cls");
                        board.print_board();
                        std::cout << "\nyou can't slide any number that way, try again pls\n";
                    }
                }
                else
                {
                    system("cls");
                    board.print_board();
                    board.invalid_input();
                }
            }
            else
            {
                system("cls");
                board.print_board();
                std::cout << "\nNo input entered.\n";
            }
        } while (true);
    }

    auto end = std::chrono::steady_clock::now();
    auto elapsed = std::chrono::duration_cast<std::chrono::seconds>(end - start).count();

    system("cls");
    std::cout << "congrats! you win!\n";
    if (elapsed >= 60)
    {
        std::cout << "it took you " << elapsed / 60 << " minutes and " << elapsed % 60 << " seconds\n";
    }
    else
    {
        std::cout << "it took you just " << elapsed % 60 << " seconds\n";
    }
    system("pause");
}
