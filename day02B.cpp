#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld = long double;
using pll = pair<ll,ll>;
using plc = pair<ll,char>;
using pss = pair<string, string>;
#define pb push_back

int main() {
    string old; cin >> old;

    // furthest instruction is to just use the same letter until you cant
    // if you switch letters, then just use the one that would appear right before it in cyclical order
    // that is, the instruction uses all Rs, then Vs, then Bs, then Gs, then Ys, then Os
    string order = "rvbgyo";

    map<char,ll> freq;
    for (char c : old) freq[c]++; // collect char frequencies
    
    string program = "";
    for (char c : order) while(freq[c]--) program.pb(c); // construct new program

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