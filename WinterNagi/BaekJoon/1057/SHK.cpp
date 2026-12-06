#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);
	cin.tie(NULL);

	int N, a, b;

	cin >> N >> a >> b;

	// a-b == 1 이면서 같은 브라켓일때(%2의 결과가 같음)

	int nRound = 1;
	while (!(abs(a - b) == 1 && (a + 1)/ 2 == (b + 1) / 2))
	{
		a = (a + 1) / 2;
		b = (b + 1) / 2;
		nRound++;
	}

	cout << nRound;
}