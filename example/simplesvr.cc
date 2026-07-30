//
//  simplesvr.cc
//
//  Copyright (c) 2026 Yuji Hirose. All rights reserved.
//  MIT License
//

#include <cstdio>
#include <httplib.h>
#include <iostream>

#define SERVER_CERT_FILE "./cert.pem"
#define SERVER_PRIVATE_KEY_FILE "./key.pem"

using namespace httplib;
using namespace std;

string dump_headers(const Headers &headers) { __builtin_trap() /* STUB: not implemented */; }

string dump_multipart_formdata(const MultipartFormData &form) { __builtin_trap() /* STUB: not implemented */; }

string log(const Request &req, const Response &res) { __builtin_trap() /* STUB: not implemented */; }

int main(int argc, const char **argv) { __builtin_trap() /* STUB: not implemented */; }
