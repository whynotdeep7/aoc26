
#include <bits/stdc++.h>
using namespace std;

#define ll long long

const string colors = "roygbv";

// Part 1
ll part1(string s) {
    ll total = 0;
    int curr = 0; // Starting at red

    for (char c : s) {
        int target = colors.find(c);

        int dist = (target - curr + 6) % 6;

        if (dist == 0)
            dist = 6;

        total += dist;
        curr = target;
    }

    return total;
}

// Part 2
ll part2(string s) {
    vector<int> freq(6, 0);

    for (char c : s) {
        freq[colors.find(c)]++;
    }

    int curr = 0;
    ll total = 0;

    while (true) {
        int best = -1;
        int maxDist = -1;

        for (int i = 0; i < 6; i++) {
            if (freq[i] == 0)
                continue;

            int dist = (i - curr + 6) % 6;

            if (dist == 0)
                dist = 6;

            if (dist > maxDist) {
                maxDist = dist;
                best = i;
            }
        }

        if (best == -1)
            break;

        total += maxDist;
        curr = best;
        freq[best]--;
    }

    return total;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ifstream file("input.txt");

    if (!file) {
        cerr << "Cannot open input.txt\n";
        return 1;
    }

    string program;
    file >> program;

    cout << "Input length: " << program.size() << '\n';

    cout << "Part 1: " << part1(program) << '\n';
    cout << "Part 2: " << part2(program) << '\n';

    return 0;
}
