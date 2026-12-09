#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <iterator>
#include <map>

using namespace std;

int main(int args, char **argv)
{
    ifstream file("input.txt");

    if (!file.is_open())
    {
        cout << "Error in file openning !";
        return 1;
    }
    // roygbv
    map<char, int> nb_letters;
    nb_letters['r'] = 0;
    nb_letters['o'] = 0;
    nb_letters['y'] = 0;
    nb_letters['g'] = 0;
    nb_letters['b'] = 0;
    nb_letters['v'] = 0;

    char c;
    while(file.get(c))
    {
        nb_letters[c] += 1;
    }

    int sum = 0;
    for (const auto& [key, value] : nb_letters)
    {
        cout << key << ":" << value << ", ";
        sum += value * 6;
    }
    sum -= 5; // from previous to next

    cout << endl << "Result: " << sum << endl;
}
