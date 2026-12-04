#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
using pll = pair<ll,ll>;
using plc = pair<ll,char>;
using pss = pair<string, string>;
#define pb push_back

int main() {
    string program; cin >> program;

    map<char,ll> pos;
    string pattern = "roygbv";
    for (int i = 0; i < pattern.size(); i++) pos[pattern[i]] = i; // map char to pos in pattern

    ll curr = 0;
    ll dist = 0; // track curr pos and dist
    
    for (char c : program) {
        dist += (pos[c] - curr + 6) % 6;
        if (pos[c] == curr) dist += 6; // if going to the same char
        curr = pos[c]; // update dist and curr
    }

    cout << dist << endl;
}