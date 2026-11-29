#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);

	int N;

	cin >> N;

	vector<int> A(N), B(N);

	for (int i = 0; i < N; i++)
	{
		cin >> A[i];
	}

	for (int i = 0; i < N; i++)
	{
		cin >> B[i];
	}

	sort(A.begin(), A.end(), std::less<int>());
	sort(B.begin(), B.end(), std::greater<int>());

	int result = 0;

	for (int i = 0; i < N; i++)
	{
		result += A[i] * B[i];
	}

	cout << result;
}