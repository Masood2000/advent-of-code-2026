//
// Created by Masood on 11/30/2026.
//
#include "Day.h"

// Days - new-day.ps1 adds new lines above each marker, keep the markers.
#include "day00/Day00.h"
// @new-day-include

map<int, function<unique_ptr<Day>()>> days = {
    {0, [] { return make_unique<Day00>(); }},
    // @new-day-register
};

int main(int argc, char* argv[]) {
    // Program arguments: [day] [file]
    //   (none)        -> latest day, input.txt
    //   3             -> day 3, input.txt
    //   3 sample.txt  -> day 3, sample.txt (the example from the puzzle text)
    int day = (argc > 1) ? stoi(argv[1]) : days.rbegin()->first;
    string file = (argc > 2) ? argv[2] : "input.txt";

    if (!days.count(day)) {
        cerr << "Day " << day << " is not registered in main.cpp\n";
        return 1;
    }

    char folder[8];
    snprintf(folder, sizeof folder, "day%02d", day);
    string path = string(SRC_DIR) + "/" + folder + "/" + file;

    auto solver = days[day]();
    solver->lines = readLines(path);
    cout << "Day " << day << " - " << file << " (" << solver->lines.size() << " lines)\n\n";

    auto start = chrono::steady_clock::now();
    solver->solution();
    auto end = chrono::steady_clock::now();

    cout << "\nTime: " << chrono::duration<double, milli>(end - start).count() << " ms\n";
    return 0;
}
