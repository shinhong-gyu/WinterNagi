#include <iostream>
#include <vector>
#include <unordered_set>

using namespace std;

unordered_set<string> answer;

int dy[4] = { 0, 0, 1, -1 };
int dx[4] = { 1, -1, 0, 0 };

void search(vector<vector<char>>& arr, int round, string s, pair<int, int> p)
{
	if (round >= 7)
	{
		answer.insert(s);
	}
	else
	{
		for (int i = 0; i < 4; ++i)
		{
			if (p.first + dy[i] < 0 || p.first + dy[i] > 4)
			{
				continue;
			}
			if (p.second + dx[i] < 0 || p.second + dx[i] > 4)
			{
				continue;
			}
			search(arr, round + 1, s + arr[p.first + dy[i]][p.second + dx[i]], { p.first + dy[i], p.second + dx[i]});
		}
	}
}

int main()
{
	vector<vector<char>> arr(5, vector<char>(5, 0));

	for (vector<char>& s: arr)
	{
		for (char& c : s)
		{
			cin >> c;
		}
	}

	for (int y = 0; y < 5; ++y)
	{
		for (int x = 0; x < 5; ++x)
		{
			search(arr, 1, "" + arr[y][x], {y, x});
		}
	}

	cout << answer.size() << '\n';

	return (0);
}
