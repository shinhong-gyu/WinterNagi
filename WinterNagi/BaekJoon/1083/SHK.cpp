#include <iostream>
#include <vector>
#include <algorithm>
#include <iterator>


using namespace std;


// S 번 교환을 통해서 만들 수 있는 모든 배열을 저장하고 lexicographical_compare로 순서 비교? => 메모리 부족?
// 
// 앞에서 S+1번째 원소까지 교환해서 큰 배열을 만드면 그게 가장 큰 배열?
// 
// 앞 원소부터 큰 값으로 만들면서 교환 횟수 감소

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int N;
	cin >> N;

	vector<int> arr(N);

	for (int i = 0; i < N; i++)
	{
		cin >> arr[i];
	}

	int S;
	cin >> S;

	int idx = 0;

	while (S && idx != N - 1)
	{
		int range = min(idx + S + 1, N);

		auto iter = max_element(arr.begin() + idx, arr.begin() + range);

		int dist = std::distance(arr.begin() + idx, iter);

		for (int i = dist; i > 0; i--)
		{
			swap(arr[idx + i], arr[idx + i - 1]);
		}

		S -= dist;
		idx++;
	}

	for (int i = 0; i < N; i++)
	{
		cout << arr[i] << " ";
	}
}