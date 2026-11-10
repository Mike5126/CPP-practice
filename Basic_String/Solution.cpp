#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
	
	ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
// Cau 1:	
//	int length_n(ll n){
//		int cnt = 0;
//		while n != 0 {
//			cnt++;
//			n /= 10
//		}
//		
//	}
//	
//	ll n; cin >> n;
//	int len_n = to_string(n).length();
//	if(len_n % 2 == 0) cout << "NOT FOUND";
//	else {
//		cout << to_string(n)[len_n / 2];
//	}

// Cau 2:
//	string s; cin >> s;
//	for(int i = s.size(); i >= 0; i--) cout << s[i];
//	cout << endl;
//	for(char c : s) cout << (char)tolower(c);
//	cout << endl;
//	for(char c : s) cout << (char)toupper(c);

// Cau 3:
//	string s; cin >> s;
//	int sum = 0;
//	for(char c : s) {
//		if(isdigit(c)) sum += c - '0';
//	}
//	cout << sum;

// Cau 4:
//	string n; cin >> n;
//	for(int i = 0; i < n.size() - 1; i++) {
//		if(abs(n[i] - n[i + 1]) != 1){
//			cout << "NO";
//			return 0;
//		}
//	}
//	cout << "YES";

// Cau 5:
//	string n; cin >> n;
//	string res;
//	int cnt = 0;
//	for(int i = n.size() - 1; i >= 0; i--){
//		cnt++;
//		res += n[i];
//		if(cnt == 3 && i != 0){
//			res += ",";
//			cnt = 0;
//		}
//	}
//	reverse(res.begin(), res.end());
//	cout << res;

// Cau 6:
// string n; cin >> n;
// sort(n.begin(), n.end());
// cout << stoll(n);

// Cau 7:
//	string s; cin >> s;
//	string num, str;
//	for(char c : s) {
//		if(isdigit(c)) num += c;
//		else str += c;
//	}
//	cout << num << endl << str;

// Cau 8:
//	string s; cin >> s;
//	string prohibited = "28tech";
//	string res = "";
//	for(char c : s) {
//		if(prohibited.find(c) == string::npos) res += c;
//	}
//	if(res.size() == 0) cout << "EMPTY";
//	else cout << res;

// Cau 9:
//	string s; int k;
//	cin >> s >> k;
//	s.insert(k, "28tech");
//	cout << s;

// Cau 10:
//	string s; cin >> s;
//	for(int i = 0; i < s.size() - 1; i++) {
//		for(int j = 0; j < i; j++){
//			if(s[i] == s[j]){
//				cout << s[i];
//				return 0;
//			}
//		}
//	}
//	cout << "NONE";

// Cau 11:
//	string s; cin >> s;
//	if(s[2] != '/') s.insert(0, "0");
//	if(s[5] != '/') s.insert(3, "0");
//	cout << s;

// Cau 12:
//	string s;
//	int cnt = 0;
//	while(cin >> s) {
//		int check = 0;
//		for(char c : s) {
//			if(islower(c)) check = 1;
//		}
//		if(check == 1) cnt++;
//	}
//	cout << cnt;

// Cau 13:
//	string s; getline(cin, s);
//	string prohibited = ".,!?";
//	string res = "";
//	for(char c : s) {
//		if(c == ' ' || prohibited.find(c) != string::npos) {
//			if(!res.empty() && res.back() != ' ') {
//				res += ' ';
//			}
//		}
//		else {
//			res += c;
//		}
//	}
//	
//	if(!res.empty() && res.back() == ' ') res.pop_back();
//	cout << res;

// Cau 14:
//	string res = "28tech";
//	int cnt = 0;
//	string s;
//	while(cin >> s) {
//		transform(s.begin(), s.end(), s.begin(), ::tolower);
//
//	    if(s == res) cnt++;
//	}
//	cout << cnt;

// Cau 15:
//	string s; getline(cin, s);
//	stringstream ss(s);
//	string word;
//	int cnt = 0;
//	
//	while(ss >> word) {
//	    cnt++;
//	    if(cnt % 2 == 0) reverse(word.begin(), word.end());
//	
//	    cout << word << " ";
//	}

// Cau 16:
//	string s; cin >> s;
//	sort(s.begin(), s.end());
//	cout << s << endl;
//	sort(s.begin(), s.end(), greater<char>());
//	cout << s;

// Cau 17:
//	string s; getline(cin, s);
//    stringstream ss(s);
//    string word;
//    vector<string> v;
//
//    while(ss >> word) v.push_back(word);
//
//    sort(v.begin(), v.end());
//    for(string x : v) cout << x << " ";
//    
//    cout << endl;
//
//    sort(v.begin(), v.end(), greater<string>());
//    for(string x : v) cout << x << " ";

// Cau 18:
//	bool cmp(string a, string b) {
//	    if(a.size() != b.size())
//	        return a.size() < b.size();
//	
//	    return a < b;
//	}

//	string s; getline(cin, s);
//	stringstream ss(s);
//	
//	vector<string> res;
//	string word;
//	
//	while(ss >> word) res.push_back(word);
//	
//	sort(res.begin(), res.end(), cmp);
//	
//	for(string s : res) cout << s << " ";

// Cau 19:
//	string s; getline(cin, s);
//	stringstream ss(s);
//	string word;
//	set<string> se;
//	
//	while(ss >> word) {
//		for(char &c : word) c = tolower(c);
//		se.insert(word);
//	}
//	cout << se.size();

// Cau 20:
//	bool cmp(string a, string b) {
//	    if(a.size() != b.size())
//	        return a.size() < b.size();
//	
//	    return a < b;
//	}
	
//	string s; getline(cin, s);
//	stringstream ss(s);
//	string word;
//	
//	vector<string> res;
//	
//	while(ss >> word) {
//		bool ok = 1;
//		int i = 0;
//		int j = word.size() - 1;
//		while(i < j) {
//			if(word[i] != word[j]) {
//				ok = 0;
//				break;
//			}
//			i++;
//			j--;
//		}
//		if(ok) res.push_back(word);
//	}
//	sort(res.begin(), res.end(), cmp);
//	for(string s : res) cout << s << " ";

// Cau 21:
//	ll n; cin >> n;
//	cout << to_string(n);

// Cau 22:
//	int n; cin >> n;
//	string c, res = "";
//	while(cin >> c) {
//		res += c;
//	}
//	cout << res;

// Cau 23:
//	string s; cin >> s;
//	bool ok = 1;
//	int i = 0;
//	int j = s.size() - 1;
//	while(i < j) {
//		if(s[i] != s[j]) {
//			ok = 0;
//			break;
//		}
//		i++;
//		j--;
//	}
//	if(ok) cout << "true";
//	else cout << "false";

// Cau 24:
//	vector<string> res;
//	string s; getline(cin, s);
//	stringstream ss(s);
//	string word;
//	
//	while(ss >> word) {
//		res.push_back(word);
//	}
//	for(int i = 0; i < res.size(); i++) {
//		cout << res[i];
//		if(i != res.size() - 1) cout << " ";
//	}

// Cau 25:
//	bool check(string phone) {
//		string allowed = "0123456789";
//		if(phone[0] != '0') return false;
//		if(phone.size() != 10 && phone.size() != 11) return false;
//		for(char c : phone) {
//			if(allowed.find(c) == string::npos) return false;
//		}
//		return true;
//	}
//	int n; cin >> n;
//	string a[n];
//	for(int i = 0; i < n; i++) {
//		cin >> a[i];
//		if(check(a[i])) cout << "YES" << endl;
//		else cout << "NO" << endl;
//	}

// Cau 26:
//	bool check(string n) {
//    if (((n[0] - '0') % 2 == 0 && (n[n.size() - 1] - '0') % 2 == 1) || ((n[0] - '0') % 2 == 1 && (n[n.size() - 1] - '0') % 2 == 0)) return false;
//    for (int i = 0; i < n.size() - 1; i++) {
//        if (abs((n[i] - '0') - (n[i + 1] - '0')) == 3) return false;
//        if ((n[i] == '2' && n[i + 1] == '8') || (n[i] == '8' && n[i + 1] == '2')) return false;
//    }
//    return true;
//	}
//	
//	int t; cin >> t;
//	for(int i = 0; i < t; i++) {
//		string n; cin >> n;
//		if(check(n)) cout << "YES" << endl;
//		else cout << "NO" << endl;
//	}

// Cau 27:
//	bool check(string n) {
//    string domain[] = {
//		"@gmail.com",
//		"@28tech.com.vn",
//		"@yahoo.com",
//		"@hotmail.com"	
//	};
//	
//	int cnt = 0;
//	for(char c : n) {
//		if(c == '@') cnt++;
//		else if(!isalnum(c) && c != '.' && c != '_') return false;
//	}
//	if(cnt != 1) return false;
//		
//	for(string s : domain) {
//		if(n.size() >= s.size() && n.substr(n.size() - s.size()) == s) return true;
//	}
//	
//	return false;
//	}
//	int t; cin >> t;
//	vector<string> mail;
//	while(t--) {
//		string s; cin >> s;
//		if(check(s)) cout << "YES" << endl;
//		else cout << "NO" << endl;
//	}

// Cau 28:
//	string n, m; cin >> n >> m;
//	if(n == m) {
//		cout << "30tech";
//		return 0;
//	}
//	else if(n.size() > m.size()) {
//		cout << "28tech";
//		return 0;
//	}
//	else if(n.size() < m.size()) {
//		cout << "29tech";
//		return 0;
//	}
//	else{
//		for(int i = 0; i < n.size(); i++) {
//			if(n[i] == m[i]) continue;
//			else if(n[i] > m[i]) {
//				cout << "28tech";
//				return 0;
//			}
//			else {
//				cout << "29tech";
//				return 0;
//			}
//		}
//	}

// Cau 29:
//	string m, n;
//	cin >> m >> n;
//	
//	string a = m.substr(6, 4) + m.substr(3, 2) + m.substr(0, 2);
//	string b = n.substr(6, 4) + n.substr(3, 2) + n.substr(0, 2);
//	
//	if(a == b) cout << "30tech";
//	else if(a > b) cout << "29tech";
//	else cout << "28tech";

// Cau 30:
//	string s, t; cin >> s >> t;
//	sort(s.begin(), s.end());
//	sort(t.begin(), t.end());
//	if(s == t) cout << "28tech";
//	else cout << "29tech";

// Cau 31:
//	string s; cin >> s;
//	map<char, int> mp;
//	
//	for(char c : s) {
//    	mp[c]++;
//	}
//	
//	for(auto x : mp) {
//		cout << x.first << " " << x.second << endl;
//	}

// Cau 32:
//	string s; getline(cin, s);
//	stringstream ss(s);
//	string word;
//	
//	map<string, int> mp;
//	
//	while(ss >> word) {
//		mp[word]++;
//	}
//	
//	for(auto x : mp) {
//		cout << x.first << " " << x.second << endl;
//	}

// Cau 33:
//	string s; getline(cin, s);
//	stringstream ss(s);
//	string word;
//	vector<string> v;
//	
//	map<string, int> mp;
//	
//	while(ss >> word) {
//		mp[word]++;
//		if(find(v.begin(), v.end(), word) == v.end()) v.push_back(word);
//	}
//	
//	for(string x : v) {
//		cout << x << " " << mp[x] << endl;
//	}

// Cau 34:
//	string s;
//	map<string, int> mp;
//	
//	while(getline(cin, s)) {
//		mp[s]++;
//	}
//	
//	for(auto x : mp) {
//		cout << x.first << " " << x.second << endl;
//	}

// Cau 35:
//	string s; 
//	map<string, int> mp;
//	
//	
//	while(getline(cin, s)) {
//		char pos = s.find(" - ");
//		string team1 = s.substr(0, pos);
//		string team2 = s.substr(pos + 3);
//		
//		mp[team1]++;
//		mp[team2]++;
//	}
//	
//	vector<pair<string, int>> v(mp.begin(), mp.end());
//	sort(v.begin(), v.end(), cmp);
//	
//	for(auto x : v) {
//		cout << x.first << " " << x.second << endl;
//	}
}
