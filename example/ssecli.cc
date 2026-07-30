//
//  ssecli.cc
//
//  Copyright (c) 2026 Yuji Hirose. All rights reserved.
//  MIT License
//

#include <httplib.h>

#include <csignal>
#include <iostream>

using namespace std;

// Global SSEClient pointer for signal handling
httplib::sse::SSEClient *g_sse = nullptr;

void signal_handler(int) { __builtin_trap() /* STUB: not implemented */; }

int main(void) { __builtin_trap() /* STUB: not implemented */; }
