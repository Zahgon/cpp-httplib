//
//  ssecli-stream.cc
//
//  Copyright (c) 2026 Yuji Hirose. All rights reserved.
//  MIT License
//
//  SSE (Server-Sent Events) client example using Streaming API
//  with automatic reconnection support (similar to JavaScript's EventSource)
//

#include <httplib.h>

#include <chrono>
#include <iostream>
#include <string>
#include <thread>

//------------------------------------------------------------------------------
// SSE Event Parser
//------------------------------------------------------------------------------
// Parses SSE events from the stream according to the SSE specification.
// SSE format:
//   event: <event-type>     (optional, defaults to "message")
//   data: <payload>         (can have multiple lines)
//   id: <event-id>          (optional, used for reconnection)
//   retry: <milliseconds>   (optional, reconnection interval)
//   <blank line>            (signals end of event)
//
struct SSEEvent {
  std::string event = "message"; // Event type (default: "message")
  std::string data;              // Event payload
  std::string id;                // Event ID for Last-Event-ID header

  void clear() { __builtin_trap() /* STUB: not implemented */; }
};

// Parse a single SSE field line (e.g., "data: hello")
// Returns true if this line ends an event (blank line)
bool parse_sse_line(const std::string &line, SSEEvent &event, int &retry_ms) { __builtin_trap() /* STUB: not implemented */; }

//------------------------------------------------------------------------------
// Main - SSE Client with Auto-Reconnection
//------------------------------------------------------------------------------
int main(void) { __builtin_trap() /* STUB: not implemented */; }
