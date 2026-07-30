#include <chrono>
#include <httplib.h>
#include <iostream>

using namespace std;

struct StopWatch {
  StopWatch(const string &label) : label_(label) { __builtin_trap() /* STUB: not implemented */; }
  ~StopWatch() { __builtin_trap() /* STUB: not implemented */; }
  string label_;
  chrono::system_clock::time_point start_;
};

int main(void) { __builtin_trap() /* STUB: not implemented */; }
