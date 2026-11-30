#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
// Bai 1
//	int a; ll b;
//	cin >> a >> b;
//	cout << b / a << endl << b % a << endl << b - (b % a);

// Bai 2
//	int n; cin >> n;
//	if(n < 0) {
//		cout << "INVALID";
//		return 0;
//	}
//	int res = 0;
//	if(n <= 50) {
//		res = n*1800;
//	}
//	else if(n <= 100) {
//		res = 50*1800 + (n - 50)*2000;
//	}
//	else if(n <= 200) {
//		res = 50*1800 + 50*2000 + (n-100)*3000;
//	}
//	else{
//		res = 50*1800 + 50*2000 + 100*3000 + (n-200)*3000;
//	}
//	cout << res;

// Bai 3
//	int a, b; cin >> a >> b;
//	int sum = 0;
//	int cnt = 0;
//	for(int i = min(a, b); i <= max(a, b); i++) {
//		if((i % 3 == 0 || i % 5 == 0) && (i % 15 != 0)){
//			cnt++;
//			sum += i;
//			cout << i << " ";
//		}
//	}
//	if(cnt == 0) {
//		cout << "NONE" << endl << '0' << endl << '0';
//		return 0;
//	}
//	cout << endl;
//	cout << cnt << endl << sum;

// Bai 4
//	ll n; cin >> n;
//	n = abs(n);
//	int max_num = -1;
//	ll goc = n, rev = 0;
//	int even = 0, odd = 0, diff = 0;
//	int prev = -1;
//	if(n == 0) {
//    	cout << 1 << endl << 0 << endl << 0 << endl << 0 << endl << "YES";
//    	return 0;
//	}
//	while(n != 0) {
//		int num = n % 10;
//		if(num % 2 == 0) even++;
//		if(num % 2 != 0) odd++;
//		if(num > max_num) max_num = num;
//		if(prev != -1) diff += abs(num - prev);
//		prev = num;
//		rev = rev * 10 + num;
//    	n /= 10;	
//	}
//	cout << even << endl;
//	cout << odd << endl;
//	cout << max_num << endl;
//	cout << diff << endl;
//	if(rev == goc) cout << "YES";
//	else cout << "NO";

// Bai 5
//	string s; getline(cin, s);
//	int upper = 0, lower = 0, digit = 0, special = 0;
//	bool space = false, same = false;
//	for(int i = 0; i < s.size(); i++) {
//		char c = s[i];
//		if(c >= 'A' && c <= 'Z') upper++;
//		else if(c >= 'a' && c <= 'z') lower++;
//		else if(c >= '0' && c <= '9') digit++;
//		else if(c == ' ') space = true;
//		else special++;
//		if(i > 0 && s[i] == s[i - 1]) same = true;
//	}
//	cout << upper << endl;
//	cout << lower << endl;
//	cout << digit << endl;
//	cout << special << endl;
//	if(s.size() >= 8 && upper > 0 && lower > 0 && digit > 0 && special > 0 && !space && !same) cout << "STRONG";
//	else cout << "WEAK";
}

