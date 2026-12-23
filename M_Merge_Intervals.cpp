#include <iostream>
#include <vector>
#include <iterator>
#include <map>
#include <utility>
#include <algorithm>

using namespace std;

class Solution
{
public:
    vector<vector<int>> merge(vector<vector<int>> &intervals);
};

vector<vector<int>> Solution::merge(vector<vector<int>> &intervals)
{
    vector<vector<int>> last;
    std::vector<pair<size_t, size_t>> container;
    std::vector<pair<size_t, size_t>> last_container;
    std::map<size_t, pair<size_t, size_t>> mapping;
    std::sort(intervals.begin(), intervals.end());
    for (size_t i = 0; i < intervals.size(); i++)
    {
        std::pair<size_t, size_t> couple;
        for (size_t j = 0; j < 2; j++)
        {
            if (j % 2 == 0)
            {
                couple.first = intervals[i][j];
            }
            else
                couple.second = intervals[i][j];
        }
        container.push_back(couple);
        mapping[i] = couple;
    }

    if (mapping.empty())
        return last;

    last_container.push_back(mapping.begin()->second);

    for (auto it = std::next(mapping.begin()); it != mapping.end(); ++it)
    {
        if (last_container.back().second >= it->second.first)
        {
            last_container.back().second = std::max(last_container.back().second, it->second.second);
            std::cout << "last_container.back().second = " << last_container.back().second << std::endl;
            std::cout << "it->second.second            = " << it->second.second << std::endl;
        }
        else
        {
            last_container.push_back(it->second);
        }
    }
    for (size_t i = 0; i < last_container.size(); i++)
    {
        vector<int> row = {(int)last_container[i].first, (int)last_container[i].second};
        last.push_back(row);
    }

    return last;
}

int main()
{

    // vector<vector<int>> intervals = {{1, 3}, {2, 6}, {8, 10}, {15, 18}};
    // [[4,7],[1,4]]
    vector<vector<int>> intervals = {{4, 7}, {1, 4}};
    Solution obj;
    vector<vector<int>> res = obj.merge(intervals);

    std::cout << "[";
    for (const auto &interval : res)
    {
        std::cout << '[';
        for (size_t i = 0; i < interval.size(); ++i)
        {
            if (i > 0)
            {
                std::cout << ", ";
            }
            std::cout << interval[i];
        }
        std::cout << "]";
    }
    std::cout << "]" << std::endl;
}
