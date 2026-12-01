#include <iostream>
#include <unordered_map>
#include <string>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int N, M;

	cin >> N >> M;

	string temp;

	// 서로 패턴이 다른 행은 동시에 켜지거나 꺼질 수 없음
	// 패턴이 몇 개 등장하는지 확인하고 K번 열을 껐다 켰다 했을 때 해당 행을 모두 켜진 상태로 만들 수 있는지 확인

	unordered_map<string, int> patternMap;

	for (int i = 0; i < N; i++)
	{
		cin >> temp;

		patternMap[temp]++;
	}

	int K;
	cin >> K;

	int answer = 0;

	// K번의 스위치 조작을 통해 열의 모든 램프를 1로 만드는 경우
	// 1. K가 해당 열의 0 개수의 홀수배일 때
	// 2. K에서 해당 열의 0 개수를 뺏을 때 짝수일 때


	for (const auto& p : patternMap)
	{
		string row = p.first;

		int zeroCount = 0;

		// 일단 0 개수 세기
		for (char c : row)
		{
			if (c - '0' == 0)
			{
				zeroCount++;
			}
		}

		if (zeroCount == 0)
		{
			if (K % 2 == 0)
			{
				answer = max(answer, p.second);
			}

			continue;
		}

		if (K < zeroCount)
		{
			continue;
		}

		if ((K % zeroCount == 0 && (K / zeroCount) % 2 != 0) || (K - zeroCount) % 2 == 0)
		{
			answer = max(answer, p.second);
		}
	}
	cout << answer;
}