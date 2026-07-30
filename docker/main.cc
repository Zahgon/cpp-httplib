//
//  main.cc
//
//  Copyright (c) 2026 Yuji Hirose. All rights reserved.
//  MIT License
//

#include <atomic>
#include <chrono>
#include <ctime>
#include <format>
#include <iomanip>
#include <iostream>
#include <signal.h>
#include <sstream>

#include <httplib.h>

using namespace httplib;

const auto SERVER_NAME =
    std::format("cpp-httplib-server/{}", CPPHTTPLIB_VERSION);

Server svr;

void signal_handler(int signal) { __builtin_trap() /* STUB: not implemented */; }

std::string get_time_format() { __builtin_trap() /* STUB: not implemented */; }

std::string get_error_time_format() { __builtin_trap() /* STUB: not implemented */; }

// NGINX Combined log format:
// $remote_addr - $remote_user [$time_local] "$request" $status $body_bytes_sent
// "$http_referer" "$http_user_agent"
void nginx_access_logger(const Request &req, const Response &res) { __builtin_trap() /* STUB: not implemented */; }

// NGINX Error log format:
// YYYY/MM/DD HH:MM:SS [level] message, client: client_ip, request: "request",
// host: "host"
void nginx_error_logger(const Error &err, const Request *req) { __builtin_trap() /* STUB: not implemented */; }

void print_usage(const char *program_name) { __builtin_trap() /* STUB: not implemented */; }

struct ServerConfig {
  std::string hostname = "localhost";
  int port = 8080;
  std::string mount_point = "/";
  std::string document_root = "./html";
  std::vector<std::string> trusted_proxies;
};

enum class ParseResult { SUCCESS, HELP_REQUESTED, VERSION_REQUESTED, ERROR };

ParseResult parse_command_line(int argc, char *argv[], ServerConfig &config) { __builtin_trap() /* STUB: not implemented */; }

bool setup_server(Server &svr, const ServerConfig &config) { __builtin_trap() /* STUB: not implemented */; }

int main(int argc, char *argv[]) { __builtin_trap() /* STUB: not implemented */; }
