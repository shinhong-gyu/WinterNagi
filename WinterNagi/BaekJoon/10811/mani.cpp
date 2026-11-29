#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	int N, M;
	cin >> N >> M;
	
	// 1. 1부터 N까지 번호가 적힌 바구니 만들기
	vector<int> basket(N);
	for(int i = 0; i < N; ++i)
	{
		basket[i] = i + 1;
	}

	// 2. M번 반복하며 i, j를 입력받아 바구니 뒤집기
	for(int k = 0; k < M; ++k)
	{
		int i, j;
		cin >> i >> j;

		// i번째 바구니부터 j번째 바구니까지의 순서를 뒤집기
		reverse(basket.begin() + i - 1, basket.begin() + j);
	}

	// 3. 바구니 번호 출력
	for(int i = 0; i < N; ++i)
	{
		cout << basket[i] << " ";
	}

	return 0;
}