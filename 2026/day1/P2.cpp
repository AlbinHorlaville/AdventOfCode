#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <iterator>
#include <map>

using namespace std;

const char SPACING_CHAR = ' ';

vector<int> getInput(const char *filename)
{
    vector<int> ids;

    ifstream input_stream(filename);
    if (!input_stream)
        cerr << "Can't open input file!";

    string line;
    while (getline(input_stream, line))
    {
        ids.push_back(stoi(line));
    }

    return ids;
}

struct ID {
    int id;
    int count;
};

int main(int args, char **argv)
{
    vector<int> ids = getInput("input.txt");
    vector<ID> result;

    for (const auto& id : ids)
    {
        auto iter = find_if(result.begin(), result.end(), [id](const ID& item) {return item.id == id;});
        if (iter == result.end())
        {
            result.push_back({id, 1});
            continue;
        }
        else
        {
            iter->count += 1;
        }
        int k = 0;
        while (result.size() > 1 && (iter-k) != result.begin() && (iter-k)->count > (iter-k-1)->count)
        {
            const auto temp_id = (iter-k)->id;
            const auto temp_count = (iter-k)->count;
            (iter-k)->id = (iter-k-1)->id;
            (iter-k)->count = (iter-k-1)->count;
            (iter-k-1)->id = temp_id;
            (iter-k-1)->count = temp_count;
            k++;
        }
    }

    cout << "Result: " << result[result.size()-1].id * result[result.size()-2].id * result[result.size()-3].id << endl;
}
