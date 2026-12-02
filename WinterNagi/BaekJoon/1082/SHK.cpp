#include <iostream>
#include <vector>
#include <string>

using namespace std;

const string& MaxString(const string& s1, const string& s2)
{
	if (s1.length() > s2.length())
	{
		return s1;
	}
	else if (s1.length() < s2.length())
	{
		return s2;
	}
	else
	{
		return s1 > s2 ? s1 : s2;
	}
}


int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int N;

	cin >> N;

	vector<int> P(N);

	for (int i = 0; i < N; i++)
	{
		cin >> P[i];
	}

	// DP => 비용 i를 썼을 때 만들 수 있는 가장 큰 숫자

	int M;
	cin >> M;

	vector<string> DP(M + 1, "");

	for (int i = 1; i < N; i++)
	{
		if (P[i] <= M)
		{
			DP[P[i]] = to_string(i);
		}
	}

	// 2 + 2 = 16 2 + 1 = 15

	for (int i = 1; i <= M; i++)
	{
		for (int j = 0; j < N; j++)
		{
			if (DP[i].length() == 0 && j == 0)
			{
				continue;
			}

			if (i + P[j] <= M)
			{
				DP[i + P[j]] = MaxString(DP[i + P[j]], DP[i] + to_string(j));
			}
		}
	}

	string answer = "0";

	for (int i = 1; i <= M; i++)
	{
		answer = MaxString(answer, DP[i]);
	}

	cout << answer;
}
