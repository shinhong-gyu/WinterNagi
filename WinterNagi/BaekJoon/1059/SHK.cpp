#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main()
{
	int L;
	cin >> L;

	vector<int> S(L + 1);


	S[0] = 0;

	for (int i = 1; i <= L; i++)
	{
		cin >> S[i];
	}

	S.push_back(1001);

	int least = S[1];

	sort(S.begin(), S.end(), std::less<int>());

	int N;
	cin >> N;

	vector<int> range;
	int idx = 0;
	if (L != 1)
	{
		for (int i = 0; i < L - 1 + 2; i++)
		{
			if (S[i] < N && S[i + 1] > N)
			{
				for (int j = 1; j + S[i] < S[i + 1]; j++)
				{
					range.push_back(S[i] + j);

					if (S[i] + j == N)
					{
						idx = j - 1;
					}
				}
			}
		}
	}
	else
	{
		range.resize(least - 1);
		iota(range.begin(), range.end(), 1);
		idx = find(range.begin(), range.end(), N) - range.begin();
	}

	if (range.size() == 0)
	{
		cout << 0;
		return 0;
	}

	int bigger = range.size() - idx - 1;
	int smaller = range.size() - bigger - 1;

	int answer = smaller * (bigger + 1) + bigger;

	cout << answer;
}