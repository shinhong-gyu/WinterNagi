#include <iostream>
#include <vector>
#include <unordered_map>
#include <cmath>

using namespace std;

vector<vector<int>> vec(5, vector<int>(5, 0));

bool check_width(int a)
{
	int b = 0;
	while (b < 5)
	{
		if (vec[a][b++] != -1)
		{
			return (false);
		}
	}
	return (true);
};

bool check_height(int b)
{
	int a = 0;
	while (a < 5)
	{
		if (vec[a++][b] != -1)
		{
			return (false);
		}
	}
	return (true);
};

bool diaa()
{
	int a = 0;
	while (a < 5)
	{
		if (vec[a][a] != -1)
		{
			return (false);
		}
		++a;
	}
	return (true);
}

bool diab()
{
	int a = 0;
	int b = 4;
	for (int i = 0; i < 5; ++i)
	{
		if (vec[a + i][b - i] != -1)
		{
			return (false);
		}
	}
	return (true);
}

int check_dia(int a, int b)
{
	int count = 0;
	if (abs(a - 2) == abs(b - 2))
	{
		if (a == 2)
		{
			diaa() ? ++count : 0;
			diab() ? ++count : 0;
		}
		else if (a == b)
		{
			diaa() ? ++count : 0;
		}
		else
		{
			diab() ? ++count : 0;
		}
	}
	return (count);
}

int check(int a, int b)
{
	int count = 0;
	check_height(b) ? ++count : 0;
	check_width(a) ? ++count : 0;
	count += check_dia(a, b);
	return (count);
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	unordered_map<int, pair<int, int>> um;

	for (int i = 0; i < 5; ++i)
	{
		for (int j = 0; j < 5; ++j)
		{
			cin >> vec[i][j];
			um[vec[i][j]] = { i, j };
		}
	}

	int count = 0;

	for (int i = 0; i < 25; ++i)
	{
		int num = 0;
		cin >> num;
		pair<int, int> p = um[num];
		vec[p.first][p.second] = -1;
		count += check(p.first, p.second);
		if (count >= 3)
		{
			cout << i + 1 << '\n';
			return (0);
		}
	}

	return (0);
}
