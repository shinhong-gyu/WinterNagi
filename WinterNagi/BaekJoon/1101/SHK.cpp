#include <iostream>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <string>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int N, M;

	cin >> N >> M;

	int answer = 0;

	vector<int> check(M, 0);

	// 아무 것도 안 들어 있는 상자 => 0
	// 1개만 들어 있는 상자(중복 없음) => 0
	// 1개만 들어 있는 상자(중복 있음) => 1
	// 2개 이상 들어있는 상자 => 1

	unordered_set<string> patterns;

	for (int i = 0; i < N; i++)
	{
		int cnt = 0;

		string pattern = "";

		for (int j = 0; j < M; j++)
		{
			int a;
			cin >> a;

			if (a == 0)
			{
				pattern += to_string(0);
			}
			else
			{
				cnt++;
				pattern += to_string(1);
			}
		}

		auto iter = patterns.find(pattern);

		if (iter == patterns.end())
		{

			if (cnt >= 2)
			{
				answer++;
			}

			if (!(cnt == 0))
			{
				patterns.insert(pattern);
			}
		}
		else
		{
			answer++;
		}
	}

	answer = max(answer - 1, 0);

	cout << answer;
}