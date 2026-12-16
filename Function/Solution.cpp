#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

// Bai 1
//void display() {
//	cout << "Xin cho 28tech" << endl;
//	cout << "Ham void" << endl;
//	cout << "28tech.com.vn" << endl;
//}

// Bai 2
//void displayNumber(ll x, ll y, ll z) {
//	cout << y << " " << x << " " << z << endl;
//	cout << x + y + z << endl;
//	cout << "KET THUC !";
//}

// Bai 3
//void solve(int &x) {
//	x *= 28;
//}

// Bai 4
//void solve(int x, int y, int z) {
//	cout << "28tech.com.vn" << endl;
//	cout << 2*x << " " << 3*x << " " << 4*z << endl;
//	cout << x*y*z;
//}

// Bai 5
//int sum_digit(ll n) {
//	int sum = 0;
//	while(n != 0){
//		int num = n % 10;
//		sum += num;
//		n /= 10;
//	}
//	return sum;
//}

// Bai 7
//bool check(ll n) {
//	if(sum_digit(n) % 10 == 8) cout << "28tech";
//	else cout << "29tech";
//}

// Bai 8
//bool so_dep(int n) {
//	int chan = 0, le = 0;
//	while(n != 0) {
//		int num = n % 10;
//		if(num % 2 == 0) chan++;
//		else le++;
//		n /= 10;
//	}
//	if(chan == le) return true;
//	else return false;
//}

// Bai 9
//bool chua6(int n) {
//	while(n != 0) {
//		int num = n % 10;
//		if(num == 6) return true;
//		n /= 10;
//	}
//	return false;
//}
//
//bool tongchan(int n) {
//	if(sum_digit(n) % 2 == 0) return true;
//	else return false;	
//}
//
//bool chanle(int n) {
//	int chan = 0, le = 0;
//	while(n != 0) {
//		int num = n % 10;
//		if(num % 2 == 0) chan++;
//		else le++;
//		n /= 10;
//	}
//	if(chan > le) return true;
//	else return false;
//}

// Bai 10
//bool check(int n) {
//	if(chanle(sum_digit(n))) return true;
//	else return false;
//}

// Bai 11
//void my_swap(int &a, int &b) {
//	int tmp = a;
//	a = b;
//	b = tmp;
//}

// Bai 12
//bool so_tang(int n) {
//	int tmp = n % 10;
//	n /= 10;
//	while(n > 0) {
//		int num = n % 10;
//		if(num >= tmp) return false;
//		tmp = num;
//		n /= 10;
//	}
//	return true;
//}

// Bai 13
//bool so_giam(int n) {
//	int tmp = n % 10;
//	n /= 10;
//	while(n > 0) {
//		int num = n % 10;
//		if(num <= tmp) return false;
//		tmp = num;
//		n /= 10;
//	}
//	return true;
//}

// Bai 14
//ll rev(ll n) {
//	ll new_num = 0;
//	while(n != 0) {
//		int num = n % 10;
//		new_num = new_num*10 + num;
//		n /= 10;
//	}
//	return new_num;
//}

// Bai 15
//bool palindrome(int n){
//    return n == rev(n);
//}

int main(){
    int a, b;
    cin >> a >> b;
    for(int i = a; i <= b; i++){
        if(palindrome(i)){
            cout << i << " ";
        }
    }
}

