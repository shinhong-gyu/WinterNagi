#include <iostream>
#include <vector>

using namespace std;

int N, M;

bool isValid(int x, int y)
{
	if (x < N && y < M)
	{
		return true;
	}
	else
	{
		return false;
	}

}

int main()
{
	cin >> N >> M;

	vector<vector<int>> sqaure(N, vector<int>(M));

	for (int i = 0; i < N; i++)
	{
		string temp;

		cin >> temp;

		for (int j = 0; j < M; j++)
		{
			sqaure[i][j] = temp[j] - '0';
		}
	}

	int answer = 1;

	for (int i = 0; i < N; i++)
	{
		for (int j = 0; j < M; j++)
		{

			for (int k = 1; isValid(i + k, j) && isValid(i, j+k); k++)
			{
				bool isSquare = false;
				int a = sqaure[i][j];

				if (isValid(i + k, j) && sqaure[i + k][j] == a)
				{
					if (isValid(i, j + k) && sqaure[i][j + k] == a)
					{
						if (isValid(i + k, j + k) && sqaure[i + k][j + k] == a)
						{
							isSquare = true;
						}
					}
				}

				if (isSquare)
				{
					answer = max(answer, (k + 1) * (k + 1));
				}
			}
		}
	}

	cout << answer;
}