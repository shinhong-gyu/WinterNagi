#include <iostream>
#include <vector>
#include <numeric>
#include <algorithm>

using namespace std;





int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int N, M;

	cin >> N >> M;

	vector<int> buckets(N);

	iota(buckets.begin(), buckets.end(), 1);

	for (int i = 0; i < M; i++)
	{
		int b, e, m;

		cin >> b >> e >> m;

		rotate(buckets.begin() + b - 1, buckets.begin() + m - 1, buckets.begin() + e);
	}

	for (int n : buckets)
	{
		cout << n << " ";
	}
}