#include <iostream>
#include <cmath>

using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);

	int x, y, w, h;
	cin >> x >> y >> w >> h;

	// x가 0 이하 x가 w 이상 y가 0 이하 y가 h 이상
	int answer = min(min(w - x, h - y), min(x, y));

	cout << answer;
}