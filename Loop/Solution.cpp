#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
// Bai 1
//	int n; cin >> n;
//	int sum = 0;
//	for(int i = 0; i <= n; i++) {
//		sum += i;
//	}
//	cout << sum;

// Bai 2
//	int n; cin >> n;
//	int sum = 0;
//	for(int i = 0; i <= n; i++) {
//		sum += pow(i, 2);
//	}
//	cout << sum;

// Bai 3
//	int n; cin >> n;
//	int sum = 0;
//	for(int i = 1; i < n; i++){
//		if(i % 3 == 0) sum += i;
//	}
//	cout << sum;

// Bai 4
//	int n; cin >> n;
//	float sum = 0;
//	for(int i = 1; i <= n; i++) {
//		sum += 1.0 / i;
//	}
//	cout << fixed << setprecision(3) << sum;

// Bai 5
//	int n; cin >> n;
//	float sum = 0;
//	for(int i = 1; i <= n; i++) {
//		sum += 1.0 / (2*i);
//	}
//	cout << sum;

// Bai 6
//	ll n; cin >> n;
//	ll sum = 0;
//	for(int i = 1; i <= sqrt(n); i++) {
//		if(n % i == 0) {
//			sum += i;
//			if(i != n / i) sum += n / i;
//		}	
//	}
//	cout << sum;

// Bai 7
//	int n; cin >> n;
//	ll cnt = 0;
//	set<int> se;
//	for(int i = 1; i <= sqrt(n); i++) {
//		if(n % i == 0) {
//			cnt++;
//			se.insert(i);
//			if(i != n / i) {
//				se.insert(n / i);
//				cnt++;
//			}
//		}	
//	}
//	cout << cnt << endl;
//	for(int x : se) cout << x << " ";

// Bai 8
//ll n; cin >> n;
//for(int i = 1; i <= sqrt(n); i++) cout << pow(i, 2) << " ";

// Bai 9
//	int n; cin >> n;
//	ll tich = 1;
//	for(int i = 1; i <= sqrt(n); i++) {
//		if(n % i == 0) {
//			tich *= i;
//			if(i != n / i) tich *= n / i;
//		}	
//	}
//	cout << tich;

// Bai 10
//	int n; cin >> n;
//	while(n--) {
//		int num; cin >> num;
//		if(num == 2022) {
//			cout << "YES";
//			return 0;
//		}
//	}
//	cout << "NO";

// Bai 11
//	int n; cin >> n;
//	int sum = 0;
//	for(int i = 1; i <= n; i++) {
//		if(i % 2 == 0) sum += i;
//		else sum -= i;
//	}
//	cout << sum;

// Bai 12
//	int n; cin >> n;
//	ll sum = 0;
//	for(int i = 1; i <= n; i++) {
//		sum += 2*i;
//	}
//	cout << sum;

// Bai 13
//	int n; cin >> n;
//	ll sum = 0;
//	for(int i = 1; i <= 2*n - 1; i++) {
//		if(i % 2 != 0) sum += i;
//	}
//	cout << sum;

// Bai 14
//	int n; cin >> n;
//	ll sum = 0;
//	for(int i = 1; i <= n; i++) {
//		sum += pow(i, 3);
//	}
//	cout << sum;

// Bai 15
//	int n; cin >> n;
//	ll tich = 1;
//	for(int i = 1; i <= n; i++){
//		tich *= i;
//	}
//	cout << tich;

// Bai 16
//	ll n; cin >> n;
//	int cnt = 0;
//	while(n != 0) {
//		cnt++;
//		n /= 10;
//	}
//	cout << cnt;

// Bai 17
//	ll n; cin >> n;
//	int sum = 0;
//	while(n != 0) {
//		sum += n % 10;
//		n /= 10;
//	}
//	cout << sum;

// Bai 18
//	bool check_prime(ll n) {
//		if(n < 2) return false;
//		for(int i = 2; i <= sqrt(n); i++) {
//			if(n % i == 0) return false;
//		}
//		return true;
//	}
	
//	ll n; cin >> n;
//	int cnt = 0;
//	while(n != 0) {
//		int num = n % 10;
//		if(check_prime(num)) cnt++;
//		n /= 10;
//	}
//	cout << cnt;

// Bai 19
//	int n; cin >> n;
//	int bia = n / 28;
//	int vo = bia;
//	while(vo >= 3) {
//		bia += vo / 3;
//		vo %= 3;
//		vo += vo / 3;
//	}
//	cout << bia;

// Bai 20
//	int n; cin >> n;
//	if(n % 2 == 0) {
//		cout << n / 2 << endl;
//		for(int i = 0; i < n / 2; i++) cout << '2' << " ";
//	}
//	else {
//		cout << n / 2 + 1 << endl;
//		for(int i = 0; i < n / 2; i++) cout << '2' << " ";
//		cout << '1';
//	}

// Bai 21
//	int n; cin >> n;
//	for(int i = 0; i < n; i++) {
//		for(int j = 0; j < n; j++) {
//			cout << '*';
//		}
//		cout << endl;
//	}
//	
//	cout << endl;
//	
//	for(int i = 0; i < n; i++) {
//		for(int j = 0; j < n; j++) {
//			if(i == 0 || i == n - 1) cout << '*';
//			else{
//				if(j == 0 || j == n - 1) cout << '*';
//				else cout << " ";
//			}
//		}
//		cout << endl;
//	}
//	
//	cout << endl;
//	
//	for(int i = 0; i < n; i++) {
//		for(int j = 0; j < n; j++) {
//			if(i == 0 || i == n - 1) cout << '*';
//			else{
//				if(j == 0 || j == n - 1) cout << '*';
//				else cout << '#';
//			}
//		}
//		cout << endl;
//	}
//	
//	cout << endl;
//	
//	for(int i = 0; i < n; i++) {
//		for(int j = 0; j < n; j++) {
//			if(i == 0 || i == n - 1) cout << i + 1;
//			else{
//				if(j == 0 || j == n - 1) cout << i + 1;
//				else cout << " ";
//			}
//		}
//		cout << endl;
//	}

// Bai 22
//	int n; cin >> n;
//	for(int i = 0; i < n; i++) {
//		for(int j = 0; j <= i; j++) {
//			cout << '*';
//		}
//		cout << endl;
//	}
//	
//	cout << endl;
//	
//	for(int i = 0; i < n; i++) {
//		for(int j = 0; j < n - i; j++) {
//			cout << '*';
//		}
//		cout << endl;
//	}
//	
//	cout << endl;
//	
//	for(int i = 0; i < n; i++) {
//		for(int j = 0; j < i; j++) {
//			cout << " ";
//		}
//		for(int k = 0; k < n - i; k++) {
//			cout << '*';
//		}
//		cout << endl;
//	}
//	
//	cout << endl;
//	
//	for(int i = 0; i < n; i++) {
//		for(int j = 0; j <= i; j++) {
//			if(i > 1 && i < n - 1){
//				if(j == 0 || j == i) cout << '*';
//				else cout << " ";
//			}
//			else cout << '*';
//		}
//		cout << endl;
//	}

// Bai 23
//	int n; cin >> n;
//	for(int i = 1; i <= 5*n; i += 5) {
//		for(int j = i; j <= i + 4; j++) {
//			cout << j << " ";
//		}
//		cout << endl;
//	}
//	
//	cout << endl;
//	
//	for(int i = 1; i <= n; i++) {
//		for(int j = i; j <= i + 4; j++) {
//			cout << j << " ";
//		}
//		cout << endl;
//	}
//	
//	cout << endl;
//	
//	for(int i = 1; i <= n; i++) {
//		for(int j = i; j < n; j++) {
//			cout << '~';
//		}
//		for(int k = 1; k <= i; k++) cout << i;
//		cout << endl;
//	}
//	
//	cout << endl;
//	
//	for(int i = 1; i <= n; i++) {
//	    int k = i;
//	
//	    for(int j = 1; j <= i; j++) {
//	        cout << k << " ";
//	        k += n - j;
//	    }
//	    cout << endl;
//	}

// Bai 24
//	ll a, b; cin >> a >> b;
//	ll n = min(a, b);
//	ll ans = 1;
//	
//	for(int i = 1; i <= n; i++){
//		ans *= i;
//	}
//	
//	cout << ans;

// Bai 25
//	int n; cin >> n;
//	int tmp = 1;
//	double ans = 1;
//	
//	for(int i = 1; i < n; i++) {
//		tmp *= i;
//		ans += 1.0 / tmp;
//	}
//	
//	cout << fixed << setprecision(4) << ans;

// Bai 26
//	int a, b, n; cin >> a >> b >> n;
//	
//	for(int i = 0; i <= n/a; i++) {
//		if((n - a*i) % b == 0) {
//			cout << "YES";
//			return 0;
//		}
//	}
//	cout << "NO";

// Bai 27
//	ll n; cin >> n;
//	while(n >= 10) {
//		ll sum = 0;
//		
//		while(n > 0) {
//			sum += n % 10;
//			n /= 10;
//		}
//		
//		n = sum;
//	}
//	
//	cout << n;

// Bai 28
//	int n; cin >> n;
//	ll sum = 0;
//	for(int i = 1; i <= n; i++) {
//		int tmp = 1;
//		for(int j = 1; j <= i; j++){
//			tmp *= j;
//		}
//		sum += tmp;
//	}
//	
//	cout << sum;

// Bai 29
//	int n; cin >> n;
//	int sum = 0;
//	while(n--) {
//		int a; cin >> a;
//		if(a % 2 == 0) sum += a;
//	}
//	
//	cout << sum;

// Bai 30
//	int t; cin >> t;
//	while(t--) {
//		int n; cin >> n;
//		if(n % 2 == 0) cout << "EVEN";
//		else cout << "OOD";
//		cout << endl;
//	}

// Bai 31
//	int n; cin >> n;
//	double sum = 1;
//	for(int i = 1; i <= n; i++){
//		ll tmp = 1;
//		for(int j = 1; j <= i; j++) {
//			tmp *= j;
//		}
//		sum += 1.0 / tmp;
//	}
//	sum = floor(sum * 100) / 100;
//	
//	cout << fixed << setprecision(2) << sum;

// Bai 32
//	int n; cin >> n;
//	char c = 'A';
//	for(int i = 0; i < n; i++) {
//		for(int j = 0; j <= i; j++) {
//			cout << c << " ";
//		}
//		c++;
//		cout << endl;
//	}

// Bai 33
//	int n; cin >> n;
//	int cnt = 1;
//	for(int i = 1; i <= n; i++) {
//		for(int j = 1; j <= n - i; j++) {
//			cout << " ";
//		}
//		for(int k = 1; k <= cnt; k++) {
//			cout << '*';
//		}
//		cnt += 2;
//		cout << endl;
//	}

// Bai 34
//	int n; cin >> n;
//	int cnt = 1;
//	for(int i = 1; i <= n; i++) {
//		for(int j = 1; j <= n - i; j++) {
//			cout << "  ";
//		}
//		 for(int j = i; j <= 2 * i - 1; j++) {
//        cout << j << " ";
//    }
//
//    for(int j = 2 * i - 2; j >= i; j--) {
//        cout << j << " ";
//    }
//
//    cout << endl;
//	}

// Bai 35
//	int n; cin >> n;
//	for(int i = 1; i <= n; i++) {
//		for(int j = 1; j <= i; j++) {
//			cout << "  ";
//		}
//		for(int k = 1; k <= 2 * (n - i) + 1; k++) {
//			cout << "* ";
//		}
//		cout << endl;
//	}

// Bai 36
//	int n; cin >> n;
//	int cnt = 1;
//	for(int i = 1; i <= n; i++) {
//		for(int j = 1; j <= n - i; j++) {
//			cout << "  ";
//		}
//		for(int k = 1; k <= cnt; k++) {
//			cout << "* ";
//		}
//		cnt += 2;
//		cout << endl;
//	}
//	
//	for(int i = 1; i < n; i++) {
//		for(int j = 1; j <= i; j++) {
//			cout << "  ";
//		}
//		for(int k = 1; k <= 2 * (n - i) - 1; k++) {
//			cout << "* ";
//		}
//		cout << endl;
//	}

// Bai 37
//	int n; cin >> n;
//	for(int i = 1; i <= n; i++) {
//	    for(int j = 1; j <= n; j++) {
//	        if(j == i || j == n - i + 1) {
//	            cout << i << " ";
//	        }
//	        else {
//	            cout << "  ";
//	        }
//	    }
//	    cout << endl;
//	}

// Bai 38
//	int n; cin >> n;
//	for(int i = 1; i <= n; i++) {
//		if(i % 2 != 0){
//			for(int j = 1; j <= n; j++){
//				if(j % 2 != 0) cout << '0';
//				else cout << '1';
//			}
//		}
//		else {
//			for(int j = 1; j <= n; j++){
//				if(j % 2 != 0) cout << '1';
//				else cout << '0';
//			}
//		}
//		cout << endl;
//	}

// Bai 39
//	int n; cin >> n;
//	char c = 'A';
//	for(int i = 1; i <= n; i++) {
//        char c = 'A' + i - 1;
//        for(int j = 1; j <= n; j++) {
//            if(i % 2 == 1) {
//                cout << (char)toupper(c);
//            }
//            else {
//                cout << (char)tolower(c);
//            }
//            c++;
//        }
//		cout << endl;
//	}

// Bai 40
//	int n; cin >> n;
//	for(int i = 1; i <= n; i++) {
//		for(int j = 1; j <= 10; j++) {
//			cout << i << " x " << j << " = " << i*j << endl;
//		}
//		cout << endl;
//	}
}
