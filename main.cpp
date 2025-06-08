#include <iostream>
#include <chrono>
#include "Board.h"

int main()
{
    Board board{};
    std::string input;
    char choice;

    auto start = std::chrono::high_resolution_clock::now();


    while (!board.cheack_win())
    {
        system("cls");
        board.print_board();

        do
        {
            std::cout << "\nslide numbers with (w , s , a and d): ";
            std::getline(std::cin, input);

            if (!input.empty())
            {
                choice = input[0];

                if (board.is_valid_input(choice))
                {
                    if (board.decision(choice)) { break; }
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
        } while (1);

    }

    auto end = std::chrono::high_resolution_clock::now();
    auto elapsed = std::chrono::duration_cast<std::chrono::seconds>(end - start).count();



    system("cls");
    std::cout << "congrats! you win!\n";
    if (elapsed > 60)
    {
        std::cout << "it took you " << elapsed / 60 << " minutes and " << elapsed % 60 << " seconds\n";

    }
    else { std::cout << "it took you just " << elapsed % 60 << " seconds\n"; }
    system("pause");

}
