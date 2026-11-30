#pragma once
#include <bits/stdc++.h>

using namespace std;

class Day {
public:
    vector<string> lines;

    virtual ~Day() = default;
    virtual void solution() = 0;
};

inline vector<string> readLines(const string& path) {
    vector<string> result;
    ifstream in(path);
    if (!in) {
        cerr << "Cannot open " << path << "\n";
        return result;
    }
    string line;
    while (getline(in, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        result.push_back(line);
    }
    return result;
}
