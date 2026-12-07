#include <iostream>
#include <string>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin.tie(nullptr);

	int N, F;

	cin >> N;
	cin >> F;

	N /= 100;
	N *= 100;

	int temp = -1;

	for (int i = N; i < N + 100; i++)
	{
		if (i % F == 0)
		{
			temp = i;
			break;
		}
	}

	string num = to_string(temp);

	cout << num[num.length() - 2] << num[num.length() - 1];
}