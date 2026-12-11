#include <iostream>
#include <vector>

using namespace std;

struct Direction
{
	int x = 0;
	int y = 0;
};

struct Point
{
	int x = 0;
	int y = 0;
};

void Rotation90(Direction& dir)
{
	int temp = dir.x;
	dir.x = -dir.y;
	dir.y = temp;
};

void PrintAllArr(const vector<vector<int>>& vec)
{
	for (const vector<int>& v : vec)
	{
		for (const int num : v)
		{
			cout << num << ' ';
		}
		cout << '\n';
	}
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int N = 0;
	int target = 0;
	cin >> N;
	cin >> target;

	int round = 1;

	vector<vector<int>> vec(N, vector<int>(N, 0));

	Point p;
	p.x = N / 2;
	p.y = N / 2;

	Point tg;
	tg.x = p.x + 1;
	tg.y = p.y + 1;

	vec[p.y][p.x] = round;

	Direction dir;
	dir.y = -1;
	dir.x = 0;

	for (int i = 1; i < (N * N); ++i)
	{
		int next_x = p.x + dir.x;
		int next_y = p.y + dir.y;
		if (next_x >= 0 && next_x < N && next_y >= 0 && next_y < N && vec[next_y][next_x] == 0)
		{
			vec[next_y][next_x] = ++round;
			p.x = next_x;
			p.y = next_y;
			if (round == target)
			{
				tg.x = p.x + 1;
				tg.y = p.y + 1;
			}
			Direction check = dir;
			Rotation90(check);
			if (vec[p.y + check.y][p.x + check.x] == 0)
			{
				Rotation90(dir);
			}
		}
	}

	PrintAllArr(vec);
	cout << tg.y << " " << tg.x << '\n';
	return (0);
}
