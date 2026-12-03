#include <iostream>
#include <vector>
#include <string>
#include <cmath>

using namespace std;

int N;
vector<int> available;

int num = -1;

void MakeMostNearNum(int cur)
{
	if (cur >= 1000000 || cur == 0)
	{
		return;
	}

	if (abs(N - num) >= abs(N - cur) || num == -1)
	{
		if (abs(N - num) == abs(N - cur) && num != -1)
		{
			int a = to_string(num).length();
			int b = to_string(cur).length();

			num = min(num, cur);
		}
		else
		{
			num = cur;
		}
	}

	for (int n : available)
	{
		cur = cur * 10 + n;

		MakeMostNearNum(cur);
		cur /= 10;

	}
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	cin >> N;

	int M;

	cin >> M;

	bool notWork[10] = { false };

	for (int i = 0; i < M; i++)
	{
		int n;
		cin >> n;

		notWork[n] = true;
	}

	if (N == 100)
	{
		cout << 0;
		return 0;
	}

	if (M == 10)
	{
		cout << abs(100 - N);
		return 0;
	}

	for (int i = 0; i < 10; i++)
	{
		if (notWork[i] == false)
		{
			available.push_back(i);
		}
	}

	// 만들 수 있는 숫자 중 차이 절대값이 가장 작은 숫자에서 +-만 하면 됨
	// 키패드 입력 + +-버튼 횟수 vs 그냥 +-버튼 횟수 더 작은거 선택

	if (!notWork[0])
	{
		num = 0;
	}

	for (int n : available)
	{
		MakeMostNearNum(n);
	}

	int keyPad = to_string(num).length() + abs(N - num);
	int butting = abs(100 - N);

	cout << min(keyPad, butting);
}