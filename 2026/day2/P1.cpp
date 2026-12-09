#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <iterator>
#include <map>

using namespace std;

int distanceToBeCovered(char start, char target)
{
    const int MAX_DISTANCE = 6;
    if (start == target) return MAX_DISTANCE;
    
    const char* waypoints = "roygbv";
    int start_index;
    int target_index;
    for (int i = 0; i < MAX_DISTANCE; i++)
    {
        if (waypoints[i] == start)
        {
            start_index = i;
        }
        if (waypoints[i] == target)
        {
            target_index = i;
        }
    }
    int distance = 0;
    while ((start_index + distance) % MAX_DISTANCE != target_index)
    {
        distance++;
    }

    return distance;
}

int main(int args, char **argv)
{
    ifstream file("input.txt");

    if (!file.is_open())
    {
        cout << "Error in file openning !";
        return 1;
    }

    char target;
    char start = 'r';
    int distance = 0;
    while(file.get(target))
    {
        distance += distanceToBeCovered(start, target);
        start = target;
    }

    cout << distance << endl;
}
