#include "crow_all.h"

class CustomLogger : public crow::ILogHandler {
public:
  void log(const std::string &, crow::LogLevel) { __builtin_trap() /* STUB: not implemented */; }
};

int main() { __builtin_trap() /* STUB: not implemented */; }
