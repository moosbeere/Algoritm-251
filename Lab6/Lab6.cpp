// Lab6.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include "Plauer.h"

int main()
{
    //Plauer p(0);

    try {
        //Plauer p(-12);
        Plauer p(0);
        //Plauer p(2000);

        std::cout << "Health: " << p.getHealth();
    }
    catch (PlayerException err) {
        std::cout << "PlayerException: " << err.what();
    }




    /*try {
        int x = 5;
        int y = 5;
        if (y == 0) throw "Exception: division by zero!";
        std::cout << "x / y = " << x / y << "\n";
    }
    catch (const char* msg) {
        std::cout << msg << "\n";
    }*/
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
