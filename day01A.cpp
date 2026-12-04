#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
using pll = pair<ll,ll>;
using plc = pair<ll,char>;
using pss = pair<string, string>;
#define pb push_back

int main() {
    map<ll,ll> mv; // map

    string line;
    while (getline(cin, line)) {
        mv[stoi(line)]++; // frequency counter
    }

    vector<pll> counts;
    for (auto [k, v] : mv) counts.pb({v,k}); // add frequency and element to pair

    sort(counts.begin(), counts.end());
    reverse(counts.begin(), counts.end()); // sort

    ll product = counts[0].second * counts[1].second * counts[2].second; // answer
    cout << product << endl;
}