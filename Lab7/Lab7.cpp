// Lab7.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <regex>

using std::string;

bool isHaveLink(string str)
{
    std::regex reg("https?://.+\.[a-z]{2,3}");
    return std::regex_search(str, reg);
}

bool isValidEmail(string str) {
    std::regex reg("^[a-z0-9_][a-z0-9_\.-]*[a-z0-9_]@[a-z]+\.[a-z]{2,3}$", std::regex_constants::icase);
    return std::regex_search(str, reg);
}

int main() {
	setlocale(LC_ALL, "");
    //string str = "Вчера нашёл 50 рублей на лавке и 15 под ней.\n";
    string str = "Набрал 95 баллов из 100, что мало, однако, лучше, чем 90 баллов.";
    std::smatch matches;
    std::regex reg("(\\d+)");
    std::cout << std::regex_replace(str, reg, "$1.00");
    //std::regex_search(str, matches, reg);
    //std::cout << matches[1] << "\n";
    
    //std::cout << "Молодец! Ты набрал " << matches[1];




    //std::cout << std::regex_replace(str, reg, "abc");
    /*while (std::regex_search(str, matches, reg)) {
        std::cout << matches[0] << " ";
        std::cout << matches[1] << " ";
        std::cout << "\n";
        str = matches.suffix().str();
        std::cout << str<< "\n";
    }*/





   /* string email1 = "myremail33@";
    string email2 = "Moosbeere_O@mail.ru";

    if (isValidEmail(email1)) {
        std::cout << "Корректный e-mail: " << email1 << "\n";
    }

    if (isValidEmail(email2)) {
        std::cout << "Корректный e-mail: " << email2 << "\n";
    }

	string s1 = "Немного поспамлю свой сайт http://11321111.ru, хахах!";
	string s2 = "Хорошая статья про http и домены .ru, но эта даже лучше получилась.";

    if (isHaveLink(s1)) {
        std::cout << "Найдена ссылка в строке: " << s1 << "\n";
    }

    if (isHaveLink(s2)) {
        std::cout << "Найдена ссылка в строке: " << s2 << "\n";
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
