#include <iostream>
#include <unordered_set>
#include <string>
#include <queue>

using namespace std;

int numpad[5][5];
unordered_set<string> sixDights;

struct Coord
{
	int x, y;
};

int dx[4] = { -1,1,0,0 };
int dy[4] = { 0,0,-1,1 };

void Quest(Coord c)
{
	queue<pair<Coord, string>> q;
	bool visited[5][5] = { false };

	q.push({ {c.x,c.y} ,"" });
	visited[c.x][c.y] = true;

	while (!q.empty())
	{
		auto cur = q.front();
		q.pop();

		int x = cur.first.x;
		int y = cur.first.y;
		string made = cur.second;

		if (made.length() == 6)
		{
			sixDights.insert(cur.second);
			continue;
		}

		for (int i = 0; i < 4; i++)
		{
			int nextX = x + dx[i];
			int nextY = y + dy[i];

			if (nextX >= 0 && nextX < 5 && nextY >= 0 && nextY < 5)
			{
				string temp = made + to_string(numpad[nextX][nextY]);
				q.push({ {nextX,nextY},temp });
			}
		}
	}
}


int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			cin >> numpad[i][j];
		}
	}

	for (int i = 0; i < 5; i++)
	{
		for (int j = 0; j < 5; j++)
		{
			Quest({ i,j });
		}
	}

	cout << sixDights.size();
}