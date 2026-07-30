// SPDX-License-Identifier: BSD-3-Clause AND ISC AND MIT
/*BSD 3-Clause License

Copyright (c) 2014-2017, ipkn
              2020-2026, CrowCpp
All rights reserved.

Redistribution and use in source and binary forms, with or without
modification, are permitted provided that the following conditions are met:

* Redistributions of source code must retain the above copyright notice, this
  list of conditions and the following disclaimer.

* Redistributions in binary form must reproduce the above copyright notice,
  this list of conditions and the following disclaimer in the documentation
  and/or other materials provided with the distribution.

* Neither the name of the author nor the names of its
  contributors may be used to endorse or promote products derived from
  this software without specific prior written permission.

THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT HOLDER OR CONTRIBUTORS BE LIABLE
FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.

The Crow logo and other graphic material (excluding third party logos) used are
under exclusive Copyright (c) 2021-2022, Farook Al-Sammarraie (The-EDev), All
rights reserved.
*/
#pragma once
#ifdef CROW_ENABLE_COMPRESSION

#include <string>
#include <zlib.h>

// http://zlib.net/manual.html
namespace crow // NOTE: Already documented in "crow/app.h"
{
namespace compression {
// Values used in the 'windowBits' parameter for deflateInit2.
enum algorithm {
  // 15 is the default value for deflate
  DEFLATE = 15,
  // windowBits can also be greater than 15 for optional gzip encoding.
  // Add 16 to windowBits to write a simple gzip header and trailer around the
  // compressed data instead of a zlib wrapper.
  GZIP = 15 | 16,
};

inline std::string compress_string(std::string const &str, algorithm algo) { __builtin_trap() /* STUB: not implemented */; }

inline std::string decompress_string(std::string const &deflated_string) { __builtin_trap() /* STUB: not implemented */; }
} // namespace compression
} // namespace crow

#endif

namespace crow {
constexpr const char VERSION[] = "master";
}

/*
 * SHA1 Wikipedia Page: http://en.wikipedia.org/wiki/SHA-1
 *
 * Copyright (c) 2012-22 SAURAV MOHAPATRA <mohaps@gmail.com>
 *
 * Permission to use, copy, modify, and distribute this software for any
 * purpose with or without fee is hereby granted, provided that the above
 * copyright notice and this permission notice appear in all copies.
 *
 * THE SOFTWARE IS PROVIDED "AS IS" AND THE AUTHOR DISCLAIMS ALL WARRANTIES
 * WITH REGARD TO THIS SOFTWARE INCLUDING ALL IMPLIED WARRANTIES OF
 * MERCHANTABILITY AND FITNESS. IN NO EVENT SHALL THE AUTHOR BE LIABLE FOR
 * ANY SPECIAL, DIRECT, INDIRECT, OR CONSEQUENTIAL DAMAGES OR ANY DAMAGES
 * WHATSOEVER RESULTING FROM LOSS OF USE, DATA OR PROFITS, WHETHER IN AN
 * ACTION OF CONTRACT, NEGLIGENCE OR OTHER TORTIOUS ACTION, ARISING OUT OF
 * OR IN CONNECTION WITH THE USE OR PERFORMANCE OF THIS SOFTWARE.
 */

/**
 * \file TinySHA1.hpp
 * \author SAURAV MOHAPATRA <mohaps@gmail.com>
 * \date 2012-22
 * \brief TinySHA1 - a header only implementation of the SHA1 algorithm in C++.
 * Based on the implementation in boost::uuid::details.
 *
 * In this file are defined:
 * - sha1::SHA1
 */
#ifndef _TINY_SHA1_HPP_
#define _TINY_SHA1_HPP_
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <stdint.h>

/**
 * \namespace sha1
 * \brief Here is defined the SHA1 class
 */
namespace sha1 {
/**
 * \class SHA1
 * \brief A tiny SHA1 algorithm implementation used internally in the
 * Crow server (specifically in crow/websocket.h).
 */
class SHA1 {
public:
  typedef uint32_t digest32_t[5];
  typedef uint8_t digest8_t[20];
  inline static uint32_t LeftRotate(uint32_t value, size_t count) { __builtin_trap() /* STUB: not implemented */; }
  SHA1() { reset(); }
  virtual ~SHA1() {}
  SHA1(const SHA1 &s) { *this = s; }
  const SHA1 &operator=(const SHA1 &s) { __builtin_trap() /* STUB: not implemented */; }
  SHA1 &reset() { __builtin_trap() /* STUB: not implemented */; }
  SHA1 &processByte(uint8_t octet) { __builtin_trap() /* STUB: not implemented */; }
  SHA1 &processBlock(const void *const start, const void *const end) { __builtin_trap() /* STUB: not implemented */; }
  SHA1 &processBytes(const void *const data, size_t len) { __builtin_trap() /* STUB: not implemented */; }
  const uint32_t *getDigest(digest32_t digest) { __builtin_trap() /* STUB: not implemented */; }
  const uint8_t *getDigestBytes(digest8_t digest) { __builtin_trap() /* STUB: not implemented */; }

protected:
  void processBlock() { __builtin_trap() /* STUB: not implemented */; }

private:
  digest32_t m_digest;
  uint8_t m_block[64];
  size_t m_blockByteIndex;
  size_t m_byteCount;
};
} // namespace sha1
#endif

#include <iostream>
#include <memory>
#include <stdio.h>
#include <string.h>
#include <string>
#include <unordered_map>
#include <vector>

namespace crow {

// ----------------------------------------------------------------------------
// qs_parse (modified)
// https://github.com/bartgrantham/qs_parse
// ----------------------------------------------------------------------------
/*  Similar to strncmp, but handles URL-encoding for either string  */
int qs_strncmp(const char *s, const char *qs, size_t n);

/*  Finds the beginning of each key/value pair and stores a pointer in qs_kv.
 *  Also decodes the value portion of the k/v pair *in-place*.  In a future
 *  enhancement it will also have a compile-time option of sorting qs_kv
 *  alphabetically by key.  */
size_t qs_parse(char *qs, char *qs_kv[], size_t qs_kv_size, bool parse_url);

/*  Used by qs_parse to decode the value portion of a k/v pair  */
int qs_decode(char *qs);

/*  Looks up the value according to the key on a pre-processed query string
 *  A future enhancement will be a compile-time option to look up the key
 *  in a pre-sorted qs_kv array via a binary search.  */
// char * qs_k2v(const char * key, char * qs_kv[], int qs_kv_size);
char *qs_k2v(const char *key, char *const *qs_kv, size_t qs_kv_size, int nth);

/*  Non-destructive lookup of value, based on key.  User provides the
 *  destinaton string and length.  */
char *qs_scanvalue(const char *key, const char *qs, char *val, size_t val_len);

// TODO: implement sorting of the qs_kv array; for now ensure it's not compiled
#undef _qsSORTING

// isxdigit _is_ available in <ctype.h>, but let's avoid another header instead
#define CROW_QS_ISHEX(x)                                                       \
  ((((x) >= '0' && (x) <= '9') || ((x) >= 'A' && (x) <= 'F') ||                \
    ((x) >= 'a' && (x) <= 'f'))                                                \
       ? 1                                                                     \
       : 0)
#define CROW_QS_HEX2DEC(x)                                                     \
  (((x) >= '0' && (x) <= '9')   ? (x) - 48                                     \
   : ((x) >= 'A' && (x) <= 'F') ? (x) - 55                                     \
   : ((x) >= 'a' && (x) <= 'f') ? (x) - 87                                     \
                                : 0)
#define CROW_QS_ISQSCHR(x)                                                     \
  ((((x) == '=') || ((x) == '#') || ((x) == '&') || ((x) == '\0')) ? 0 : 1)

inline int qs_strncmp(const char *s, const char *qs, size_t n) { __builtin_trap() /* STUB: not implemented */; }

inline size_t qs_parse(char *qs, char *qs_kv[], size_t qs_kv_size,
                       bool parse_url = true) { __builtin_trap() /* STUB: not implemented */; }

inline int qs_decode(char *qs) { __builtin_trap() /* STUB: not implemented */; }

inline char *qs_k2v(const char *key, char *const *qs_kv, size_t qs_kv_size,
                    int nth = 0) { __builtin_trap() /* STUB: not implemented */; }

inline std::unique_ptr<std::pair<std::string, std::string>>
qs_dict_name2kv(const char *dict_name, char *const *qs_kv, size_t qs_kv_size,
                int nth = 0) { __builtin_trap() /* STUB: not implemented */; }

inline char *qs_scanvalue(const char *key, const char *qs, char *val,
                          size_t val_len) { __builtin_trap() /* STUB: not implemented */; }
} // namespace crow
// ----------------------------------------------------------------------------

namespace crow {
struct request;
/// A class to represent any data coming after the `?` in the request URL into
/// key-value pairs.
class query_string {
public:
  static const int MAX_KEY_VALUE_PAIRS_COUNT = 256;

  query_string() = default;

  query_string(const query_string &qs) : url_(qs.url_) { __builtin_trap() /* STUB: not implemented */; }

  query_string &operator=(const query_string &qs) { __builtin_trap() /* STUB: not implemented */; }

  query_string &operator=(query_string &&qs) noexcept { __builtin_trap() /* STUB: not implemented */; }

  query_string(std::string params, bool url = true) : url_(std::move(params)) { __builtin_trap() /* STUB: not implemented */; }

  void clear() { __builtin_trap() /* STUB: not implemented */; }

  friend std::ostream &operator<<(std::ostream &os, const query_string &qs) { __builtin_trap() /* STUB: not implemented */; }

  /// Get a value from a name, used for `?name=value`.

  ///
  /// Note: this method returns the value of the first occurrence of the key
  /// only, to return all occurrences, see \ref get_list().
  char *get(const std::string &name) const { __builtin_trap() /* STUB: not implemented */; }

  /// Works similar to \ref get() except it removes the item from the query
  /// string.
  char *pop(const std::string &name) { __builtin_trap() /* STUB: not implemented */; }

  /// Returns a list of values, passed as
  /// `?name[]=value1&name[]=value2&...name[]=valuen` with n being the size of
  /// the list.

  ///
  /// Note: Square brackets in the above example are controlled by
  /// `use_brackets` boolean (true by default). If set to false, the example
  /// becomes `?name=value1,name=value2...name=valuen`
  std::vector<char *> get_list(const std::string &name,
                               bool use_brackets = true) const { __builtin_trap() /* STUB: not implemented */; }

  /// Similar to \ref get_list() but it removes the
  std::vector<char *> pop_list(const std::string &name,
                               bool use_brackets = true) { __builtin_trap() /* STUB: not implemented */; }

  /// Works similar to \ref get_list() except the brackets are mandatory must
  /// not be empty.

  ///
  /// For example calling `get_dict(yourname)` on
  /// `?yourname[sub1]=42&yourname[sub2]=84` would give a map containing `{sub1
  /// : 42, sub2 : 84}`.
  ///
  /// if your query string has both empty brackets and ones with a key inside,
  /// use pop_list() to get all the values without a key before running this
  /// method.
  std::unordered_map<std::string, std::string>
  get_dict(const std::string &name) const { __builtin_trap() /* STUB: not implemented */; }

  /// Works the same as \ref get_dict() but removes the values from the query
  /// string.
  std::unordered_map<std::string, std::string>
  pop_dict(const std::string &name) { __builtin_trap() /* STUB: not implemented */; }

  std::vector<std::string> keys() const { __builtin_trap() /* STUB: not implemented */; }

private:
  std::string url_;
  std::vector<char *> key_value_pairs_;
};

} // namespace crow

// This file is generated from nginx/conf/mime.types using nginx_mime2cpp.py on
// 2021-12-03.
#include <string>
#include <unordered_map>

namespace crow {
const std::unordered_map<std::string, std::string> mime_types{
    {"gz", "application/gzip"},
    {"shtml", "text/html"},
    {"htm", "text/html"},
    {"html", "text/html"},
    {"css", "text/css"},
    {"xml", "text/xml"},
    {"gif", "image/gif"},
    {"jpg", "image/jpeg"},
    {"jpeg", "image/jpeg"},
    {"js", "application/javascript"},
    {"atom", "application/atom+xml"},
    {"rss", "application/rss+xml"},
    {"mml", "text/mathml"},
    {"txt", "text/plain"},
    {"jad", "text/vnd.sun.j2me.app-descriptor"},
    {"wml", "text/vnd.wap.wml"},
    {"htc", "text/x-component"},
    {"avif", "image/avif"},
    {"png", "image/png"},
    {"svgz", "image/svg+xml"},
    {"svg", "image/svg+xml"},
    {"tiff", "image/tiff"},
    {"tif", "image/tiff"},
    {"wbmp", "image/vnd.wap.wbmp"},
    {"webp", "image/webp"},
    {"ico", "image/x-icon"},
    {"jng", "image/x-jng"},
    {"bmp", "image/x-ms-bmp"},
    {"woff", "font/woff"},
    {"woff2", "font/woff2"},
    {"ear", "application/java-archive"},
    {"war", "application/java-archive"},
    {"jar", "application/java-archive"},
    {"json", "application/json"},
    {"hqx", "application/mac-binhex40"},
    {"doc", "application/msword"},
    {"pdf", "application/pdf"},
    {"ai", "application/postscript"},
    {"eps", "application/postscript"},
    {"ps", "application/postscript"},
    {"rtf", "application/rtf"},
    {"m3u8", "application/vnd.apple.mpegurl"},
    {"kml", "application/vnd.google-earth.kml+xml"},
    {"kmz", "application/vnd.google-earth.kmz"},
    {"xls", "application/vnd.ms-excel"},
    {"eot", "application/vnd.ms-fontobject"},
    {"ppt", "application/vnd.ms-powerpoint"},
    {"odg", "application/vnd.oasis.opendocument.graphics"},
    {"odp", "application/vnd.oasis.opendocument.presentation"},
    {"ods", "application/vnd.oasis.opendocument.spreadsheet"},
    {"odt", "application/vnd.oasis.opendocument.text"},
    {"pptx", "application/"
             "vnd.openxmlformats-officedocument.presentationml.presentation"},
    {"xlsx",
     "application/vnd.openxmlformats-officedocument.spreadsheetml.sheet"},
    {"docx",
     "application/vnd.openxmlformats-officedocument.wordprocessingml.document"},
    {"wmlc", "application/vnd.wap.wmlc"},
    {"wasm", "application/wasm"},
    {"7z", "application/x-7z-compressed"},
    {"cco", "application/x-cocoa"},
    {"jardiff", "application/x-java-archive-diff"},
    {"jnlp", "application/x-java-jnlp-file"},
    {"run", "application/x-makeself"},
    {"pm", "application/x-perl"},
    {"pl", "application/x-perl"},
    {"pdb", "application/x-pilot"},
    {"prc", "application/x-pilot"},
    {"rar", "application/x-rar-compressed"},
    {"rpm", "application/x-redhat-package-manager"},
    {"sea", "application/x-sea"},
    {"swf", "application/x-shockwave-flash"},
    {"sit", "application/x-stuffit"},
    {"tk", "application/x-tcl"},
    {"tcl", "application/x-tcl"},
    {"crt", "application/x-x509-ca-cert"},
    {"pem", "application/x-x509-ca-cert"},
    {"der", "application/x-x509-ca-cert"},
    {"xpi", "application/x-xpinstall"},
    {"xhtml", "application/xhtml+xml"},
    {"xspf", "application/xspf+xml"},
    {"zip", "application/zip"},
    {"dll", "application/octet-stream"},
    {"exe", "application/octet-stream"},
    {"bin", "application/octet-stream"},
    {"deb", "application/octet-stream"},
    {"dmg", "application/octet-stream"},
    {"img", "application/octet-stream"},
    {"iso", "application/octet-stream"},
    {"msm", "application/octet-stream"},
    {"msp", "application/octet-stream"},
    {"msi", "application/octet-stream"},
    {"kar", "audio/midi"},
    {"midi", "audio/midi"},
    {"mid", "audio/midi"},
    {"mp3", "audio/mpeg"},
    {"ogg", "audio/ogg"},
    {"m4a", "audio/x-m4a"},
    {"ra", "audio/x-realaudio"},
    {"3gp", "video/3gpp"},
    {"3gpp", "video/3gpp"},
    {"ts", "video/mp2t"},
    {"mp4", "video/mp4"},
    {"mpg", "video/mpeg"},
    {"mpeg", "video/mpeg"},
    {"mov", "video/quicktime"},
    {"webm", "video/webm"},
    {"flv", "video/x-flv"},
    {"m4v", "video/x-m4v"},
    {"mng", "video/x-mng"},
    {"asf", "video/x-ms-asf"},
    {"asx", "video/x-ms-asf"},
    {"wmv", "video/x-ms-wmv"},
    {"avi", "video/x-msvideo"}};
}

// settings for crow
// TODO(ipkn) replace with runtime config. libucl?

/* #ifdef - enables debug mode */
// #define CROW_ENABLE_DEBUG

/* #ifdef - enables logging */
#define CROW_ENABLE_LOGGING

/* #ifdef - enforces section 5.2 and 6.1 of RFC6455 (only accepting masked
 * messages from clients) */
// #define CROW_ENFORCE_WS_SPEC

/* #define - specifies log level */
/*
    Debug       = 0
    Info        = 1
    Warning     = 2
    Error       = 3
    Critical    = 4

    default to INFO
*/
#ifndef CROW_LOG_LEVEL
#define CROW_LOG_LEVEL 1
#endif

#ifndef CROW_STATIC_DIRECTORY
#define CROW_STATIC_DIRECTORY "static/"
#endif
#ifndef CROW_STATIC_ENDPOINT
#define CROW_STATIC_ENDPOINT "/static/<path>"
#endif

// compiler flags

#if defined(_MSC_VER)
#if _MSC_VER < 1900
#define CROW_MSVC_WORKAROUND
#define constexpr const
#define noexcept throw()
#endif
#endif

#ifdef CROW_USE_BOOST
#include <boost/asio.hpp>
#include <boost/asio/version.hpp>
#ifdef CROW_ENABLE_SSL
#include <boost/asio/ssl.hpp>
#endif
#else
#ifndef ASIO_STANDALONE
#define ASIO_STANDALONE
#endif
#include <asio.hpp>
#include <asio/version.hpp>
#ifdef CROW_ENABLE_SSL
#include <asio/ssl.hpp>
#endif
#endif

#if (defined(CROW_USE_BOOST) && BOOST_VERSION >= 107000) ||                    \
    (ASIO_VERSION >= 101008)
#define GET_IO_CONTEXT(s) ((asio::io_context &)(s).get_executor().context())
#else
#define GET_IO_CONTEXT(s) ((s).get_io_service())
#endif

namespace crow {
#ifdef CROW_USE_BOOST
namespace asio = boost::asio;
using error_code = boost::system::error_code;
#else
using error_code = asio::error_code;
#endif
using tcp = asio::ip::tcp;
using stream_protocol = asio::local::stream_protocol;

/// A wrapper for the asio::ip::tcp::socket and asio::ssl::stream
struct SocketAdaptor {
  using context = void;
  SocketAdaptor(asio::io_context &io_context, context *)
      : socket_(io_context) { __builtin_trap() /* STUB: not implemented */; }

  asio::io_context &get_io_context() { __builtin_trap() /* STUB: not implemented */; }

  /// Get the TCP socket handling data transfers, regardless of what layer is
  /// handling transfers on top of the socket.
  tcp::socket &raw_socket() { __builtin_trap() /* STUB: not implemented */; }

  /// Get the object handling data transfers, this can be either a TCP socket or
  /// an SSL stream (if SSL is enabled).
  tcp::socket &socket() { __builtin_trap() /* STUB: not implemented */; }

  tcp::endpoint remote_endpoint() const { __builtin_trap() /* STUB: not implemented */; }

  std::string address() const { __builtin_trap() /* STUB: not implemented */; }

  bool is_open() const { __builtin_trap() /* STUB: not implemented */; }

  void close() { __builtin_trap() /* STUB: not implemented */; }

  void shutdown_readwrite() { __builtin_trap() /* STUB: not implemented */; }

  void shutdown_write() { __builtin_trap() /* STUB: not implemented */; }

  void shutdown_read() { __builtin_trap() /* STUB: not implemented */; }

  template <typename F> void start(F f) { __builtin_trap() /* STUB: not implemented */; }

  tcp::socket socket_;
};

struct UnixSocketAdaptor {
  using context = void;
  UnixSocketAdaptor(asio::io_context &io_context, context *)
      : socket_(io_context) { __builtin_trap() /* STUB: not implemented */; }

  asio::io_context &get_io_context() { __builtin_trap() /* STUB: not implemented */; }

  stream_protocol::socket &raw_socket() { __builtin_trap() /* STUB: not implemented */; }

  stream_protocol::socket &socket() { __builtin_trap() /* STUB: not implemented */; }

  stream_protocol::endpoint remote_endpoint() { __builtin_trap() /* STUB: not implemented */; }

  std::string address() const { __builtin_trap() /* STUB: not implemented */; }

  bool is_open() { __builtin_trap() /* STUB: not implemented */; }

  void close() { __builtin_trap() /* STUB: not implemented */; }

  void shutdown_readwrite() { __builtin_trap() /* STUB: not implemented */; }

  void shutdown_write() { __builtin_trap() /* STUB: not implemented */; }

  void shutdown_read() { __builtin_trap() /* STUB: not implemented */; }

  template <typename F> void start(F f) { __builtin_trap() /* STUB: not implemented */; }

  stream_protocol::socket socket_;
};

#ifdef CROW_ENABLE_SSL
struct SSLAdaptor {
  using context = asio::ssl::context;
  using ssl_socket_t = asio::ssl::stream<tcp::socket>;
  SSLAdaptor(asio::io_context &io_context, context *ctx)
      : ssl_socket_(new ssl_socket_t(io_context, *ctx)) { __builtin_trap() /* STUB: not implemented */; }

  asio::ssl::stream<tcp::socket> &socket() { __builtin_trap() /* STUB: not implemented */; }

  tcp::socket::lowest_layer_type &raw_socket() { __builtin_trap() /* STUB: not implemented */; }

  tcp::endpoint remote_endpoint() { __builtin_trap() /* STUB: not implemented */; }

  std::string address() const { __builtin_trap() /* STUB: not implemented */; }

  bool is_open() { __builtin_trap() /* STUB: not implemented */; }

  void close() { __builtin_trap() /* STUB: not implemented */; }

  void shutdown_readwrite() { __builtin_trap() /* STUB: not implemented */; }

  void shutdown_write() { __builtin_trap() /* STUB: not implemented */; }

  void shutdown_read() { __builtin_trap() /* STUB: not implemented */; }

  asio::io_context &get_io_context() { __builtin_trap() /* STUB: not implemented */; }

  template <typename F> void start(F f) { __builtin_trap() /* STUB: not implemented */; }

  std::unique_ptr<asio::ssl::stream<tcp::socket>> ssl_socket_;
};
#endif
} // namespace crow

#include <cstdio>
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <sstream>
#include <string>

namespace crow {
enum class LogLevel {
#ifndef ERROR
#ifndef DEBUG
  DEBUG = 0,
  INFO,
  WARNING,
  ERROR,
  CRITICAL,
#endif
#endif

  Debug = 0,
  Info,
  Warning,
  Error,
  Critical,
};

class ILogHandler {
public:
  virtual ~ILogHandler() = default;

  virtual void log(const std::string &message, LogLevel level) = 0;
};

class CerrLogHandler : public ILogHandler {
public:
  void log(const std::string &message, LogLevel level) override { __builtin_trap() /* STUB: not implemented */; }

private:
  static std::string timestamp() { __builtin_trap() /* STUB: not implemented */; }
};

class logger {
public:
  logger(LogLevel level) : level_(level) { __builtin_trap() /* STUB: not implemented */; }
  ~logger() { __builtin_trap() /* STUB: not implemented */; }

  //
  template <typename T> logger &operator<<(T const &value) { __builtin_trap() /* STUB: not implemented */; }

  //
  static void setLogLevel(LogLevel level) { __builtin_trap() /* STUB: not implemented */; }

  static void setHandler(ILogHandler *handler) { __builtin_trap() /* STUB: not implemented */; }

  static LogLevel get_current_log_level() { __builtin_trap() /* STUB: not implemented */; }

private:
  //
  static LogLevel &get_log_level_ref() { __builtin_trap() /* STUB: not implemented */; }
  static ILogHandler *&get_handler_ref() { __builtin_trap() /* STUB: not implemented */; }

  //
  std::ostringstream stringstream_;
  LogLevel level_;
};
} // namespace crow

#define CROW_LOG_CRITICAL                                                      \
  if (crow::logger::get_current_log_level() <= crow::LogLevel::Critical)       \
  crow::logger(crow::LogLevel::Critical)
#define CROW_LOG_ERROR                                                         \
  if (crow::logger::get_current_log_level() <= crow::LogLevel::Error)          \
  crow::logger(crow::LogLevel::Error)
#define CROW_LOG_WARNING                                                       \
  if (crow::logger::get_current_log_level() <= crow::LogLevel::Warning)        \
  crow::logger(crow::LogLevel::Warning)
#define CROW_LOG_INFO                                                          \
  if (crow::logger::get_current_log_level() <= crow::LogLevel::Info)           \
  crow::logger(crow::LogLevel::Info)
#define CROW_LOG_DEBUG                                                         \
  if (crow::logger::get_current_log_level() <= crow::LogLevel::Debug)          \
  crow::logger(crow::LogLevel::Debug)

#include <string>

namespace crow {
/// An abstract class that allows any other class to be returned by a handler.
struct returnable {
  std::string content_type;
  virtual std::string dump() const = 0;

  returnable(std::string ctype) : content_type{ctype} { __builtin_trap() /* STUB: not implemented */; }

  virtual ~returnable() { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace crow

#ifdef CROW_USE_BOOST
#include <boost/asio.hpp>
#ifdef CROW_ENABLE_SSL
#include <boost/asio/ssl.hpp>
#endif
#else
#ifndef ASIO_STANDALONE
#define ASIO_STANDALONE
#endif
#include <asio.hpp>
#ifdef CROW_ENABLE_SSL
#include <asio/ssl.hpp>
#endif
#endif

namespace crow {
#ifdef CROW_USE_BOOST
namespace asio = boost::asio;
using error_code = boost::system::error_code;
#else
using error_code = asio::error_code;
#endif
using tcp = asio::ip::tcp;
using stream_protocol = asio::local::stream_protocol;

struct TCPAcceptor {
  using endpoint = tcp::endpoint;
  tcp::acceptor acceptor_;
  TCPAcceptor(asio::io_context &io_context) : acceptor_(io_context) { __builtin_trap() /* STUB: not implemented */; }

  int16_t port() const { __builtin_trap() /* STUB: not implemented */; }
  std::string address() const { __builtin_trap() /* STUB: not implemented */; }
  std::string url_display(bool ssl_used) const { __builtin_trap() /* STUB: not implemented */; }
  tcp::acceptor &raw_acceptor() { __builtin_trap() /* STUB: not implemented */; }
  endpoint local_endpoint() const { __builtin_trap() /* STUB: not implemented */; }
  inline static tcp::acceptor::reuse_address reuse_address_option() { __builtin_trap() /* STUB: not implemented */; }
};

struct UnixSocketAcceptor {
  using endpoint = stream_protocol::endpoint;
  stream_protocol::acceptor acceptor_;
  UnixSocketAcceptor(asio::io_context &io_context) : acceptor_(io_context) { __builtin_trap() /* STUB: not implemented */; }

  int16_t port() const { __builtin_trap() /* STUB: not implemented */; }
  std::string address() const { __builtin_trap() /* STUB: not implemented */; }
  std::string url_display(bool) const { __builtin_trap() /* STUB: not implemented */; }
  stream_protocol::acceptor &raw_acceptor() { __builtin_trap() /* STUB: not implemented */; }
  endpoint local_endpoint() const { __builtin_trap() /* STUB: not implemented */; }
  inline static stream_protocol::acceptor::reuse_address
  reuse_address_option() { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace crow

#include <algorithm>
#include <cctype>
#include <cstdint>
#include <cstring>
#include <functional>
#include <random>
#include <sstream>
#include <stdexcept>
#include <string>
#include <string_view>
#include <tuple>
#include <type_traits>
#include <unordered_map>

#include <filesystem>

// TODO(EDev): Adding C++20's [[likely]] and [[unlikely]] attributes might be
// useful
#if defined(__GNUG__) || defined(__clang__)
#define CROW_LIKELY(X) __builtin_expect(!!(X), 1)
#define CROW_UNLIKELY(X) __builtin_expect(!!(X), 0)
#else
#define CROW_LIKELY(X) (X)
#define CROW_UNLIKELY(X) (X)
#endif

namespace crow {
/// @cond SKIP
namespace black_magic {
#ifndef CROW_MSVC_WORKAROUND
/// Out of Range Exception for const_str
struct OutOfRange {
  OutOfRange(unsigned /*pos*/, unsigned /*length*/) { __builtin_trap() /* STUB: not implemented */; }
};
/// Helper function to throw an exception if i is larger than len
constexpr unsigned requires_in_range(unsigned i, unsigned len) { return {}; }

/// A constant string implementation.
class const_str {
  const char *const begin_;
  unsigned size_;

public:
  template <unsigned N>
  constexpr const_str(const char (&arr)[N]) : begin_(arr), size_(N - 1) { }
  constexpr char operator[](unsigned i) const { return {}; }

  constexpr operator const char *() const { return {}; }

  constexpr const char *begin() const { return {}; }
  constexpr const char *end() const { return {}; }

  constexpr unsigned size() const { return {}; }
};

constexpr unsigned find_closing_tag(const_str s, unsigned p) { return {}; }

/// Check that the CROW_ROUTE string is valid
constexpr bool is_valid(const_str s, unsigned i = 0, int f = 0) { return {}; }

constexpr bool is_equ_p(const char *a, const char *b, unsigned n) { return {}; }

constexpr bool is_equ_n(const_str a, unsigned ai, const_str b, unsigned bi,
                        unsigned n) { return {}; }

constexpr bool is_int(const_str s, unsigned i) { return {}; }

constexpr bool is_uint(const_str s, unsigned i) { return {}; }

constexpr bool is_float(const_str s, unsigned i) { return {}; }

constexpr bool is_str(const_str s, unsigned i) { return {}; }

constexpr bool is_path(const_str s, unsigned i) { return {}; }
#endif
template <typename T> struct parameter_tag {
  static const int value = 0;
};
#define CROW_INTERNAL_PARAMETER_TAG(t, i)                                      \
  template <> struct parameter_tag<t> {                                        \
    static const int value = i;                                                \
  }
CROW_INTERNAL_PARAMETER_TAG(int, 1);
CROW_INTERNAL_PARAMETER_TAG(char, 1);
CROW_INTERNAL_PARAMETER_TAG(short, 1);
CROW_INTERNAL_PARAMETER_TAG(long, 1);
CROW_INTERNAL_PARAMETER_TAG(long long, 1);
CROW_INTERNAL_PARAMETER_TAG(unsigned int, 2);
CROW_INTERNAL_PARAMETER_TAG(unsigned char, 2);
CROW_INTERNAL_PARAMETER_TAG(unsigned short, 2);
CROW_INTERNAL_PARAMETER_TAG(unsigned long, 2);
CROW_INTERNAL_PARAMETER_TAG(unsigned long long, 2);
CROW_INTERNAL_PARAMETER_TAG(double, 3);
CROW_INTERNAL_PARAMETER_TAG(std::string, 4);
#undef CROW_INTERNAL_PARAMETER_TAG
template <typename... Args> struct compute_parameter_tag_from_args_list;

template <> struct compute_parameter_tag_from_args_list<> {
  static const int value = 0;
};

template <typename Arg, typename... Args>
struct compute_parameter_tag_from_args_list<Arg, Args...> {
  static const int sub_value =
      compute_parameter_tag_from_args_list<Args...>::value;
  static const int value =
      parameter_tag<typename std::decay<Arg>::type>::value
          ? sub_value * 6 + parameter_tag<typename std::decay<Arg>::type>::value
          : sub_value;
};

static inline bool is_parameter_tag_compatible(uint64_t a, uint64_t b) {
  if (a == 0) return b == 0;
  if (b == 0) return a == 0;
  int sa = a % 6;
  int sb = a % 6;
  if (sa == 5) sa = 4;
  if (sb == 5) sb = 4;
  if (sa != sb) return false;
  return is_parameter_tag_compatible(a / 6, b / 6);
}

static inline unsigned find_closing_tag_runtime(const char *s, unsigned p) {
  return s[p] == 0     ? throw std::runtime_error("unmatched tag <")
         : s[p] == '>' ? p
                       : find_closing_tag_runtime(s, p + 1);
}

static inline uint64_t get_parameter_tag_runtime(const char *s,
                                                 unsigned p = 0) {
  return s[p] == 0 ? 0
         : s[p] == '<'
             ? (std::strncmp(s + p, "<int>", 5) == 0
                    ? get_parameter_tag_runtime(
                          s, find_closing_tag_runtime(s, p)) *
                              6 +
                          1
                : std::strncmp(s + p, "<uint>", 6) == 0
                    ? get_parameter_tag_runtime(
                          s, find_closing_tag_runtime(s, p)) *
                              6 +
                          2
                : (std::strncmp(s + p, "<float>", 7) == 0 ||
                   std::strncmp(s + p, "<double>", 8) == 0)
                    ? get_parameter_tag_runtime(
                          s, find_closing_tag_runtime(s, p)) *
                              6 +
                          3
                : (std::strncmp(s + p, "<str>", 5) == 0 ||
                   std::strncmp(s + p, "<string>", 8) == 0)
                    ? get_parameter_tag_runtime(
                          s, find_closing_tag_runtime(s, p)) *
                              6 +
                          4
                : std::strncmp(s + p, "<path>", 6) == 0
                    ? get_parameter_tag_runtime(
                          s, find_closing_tag_runtime(s, p)) *
                              6 +
                          5
                    : throw std::runtime_error("invalid parameter type"))
             : get_parameter_tag_runtime(s, p + 1);
}
#ifndef CROW_MSVC_WORKAROUND
constexpr uint64_t get_parameter_tag(const_str s, unsigned p = 0) {
  return p == s.size() ? 0
         : s[p] == '<'
             ? (is_int(s, p)
                    ? get_parameter_tag(s, find_closing_tag(s, p)) * 6 + 1
                : is_uint(s, p)
                    ? get_parameter_tag(s, find_closing_tag(s, p)) * 6 + 2
                : is_float(s, p)
                    ? get_parameter_tag(s, find_closing_tag(s, p)) * 6 + 3
                : is_str(s, p)
                    ? get_parameter_tag(s, find_closing_tag(s, p)) * 6 + 4
                : is_path(s, p)
                    ? get_parameter_tag(s, find_closing_tag(s, p)) * 6 + 5
                    : throw std::runtime_error("invalid parameter type"))
             : get_parameter_tag(s, p + 1);
}
#endif

template <typename... T> struct S {
  template <typename U> using push = S<U, T...>;
  template <typename U> using push_back = S<T..., U>;
  template <template <typename... Args> class U> using rebind = U<T...>;
};

// Check whether the template function can be called with specific arguments
template <typename F, typename Set> struct CallHelper;
template <typename F, typename... Args> struct CallHelper<F, S<Args...>> {
  template <typename F1, typename... Args1,
            typename = decltype(std::declval<F1>()(std::declval<Args1>()...))>
  static char __test(int);

  template <typename...> static int __test(...);

  static constexpr bool value = sizeof(__test<F, Args...>(0)) == sizeof(char);
};

// Check Tuple contains type T
template <typename T, typename Tuple> struct has_type;

template <typename T> struct has_type<T, std::tuple<>> : std::false_type {};

template <typename T, typename U, typename... Ts>
struct has_type<T, std::tuple<U, Ts...>> : has_type<T, std::tuple<Ts...>> {};

template <typename T, typename... Ts>
struct has_type<T, std::tuple<T, Ts...>> : std::true_type {};

// Find index of type in tuple
template <class T, class Tuple> struct tuple_index;

template <class T, class... Types>
struct tuple_index<T, std::tuple<T, Types...>> {
  static const int value = 0;
};

template <class T, class U, class... Types>
struct tuple_index<T, std::tuple<U, Types...>> {
  static const int value = 1 + tuple_index<T, std::tuple<Types...>>::value;
};

// Extract element from forward tuple or get default
template <typename T, typename Tup>
typename std::enable_if<has_type<T &, Tup>::value,
                        typename std::decay<T>::type &&>::type
tuple_extract(Tup &tup) {
  return std::move(std::get<T &>(tup));
}

template <typename T, typename Tup>
typename std::enable_if<!has_type<T &, Tup>::value, T>::type
tuple_extract(Tup &) {
  return T{};
}

// Kind of fold expressions in C++11
template <bool...> struct bool_pack;
template <bool... bs>
using all_true = std::is_same<bool_pack<bs..., true>, bool_pack<true, bs...>>;

template <int N> struct single_tag_to_type {};

template <> struct single_tag_to_type<1> {
  using type = int64_t;
};

template <> struct single_tag_to_type<2> {
  using type = uint64_t;
};

template <> struct single_tag_to_type<3> {
  using type = double;
};

template <> struct single_tag_to_type<4> {
  using type = std::string;
};

template <> struct single_tag_to_type<5> {
  using type = std::string;
};

template <uint64_t Tag> struct arguments {
  using subarguments = typename arguments<Tag / 6>::type;
  using type = typename subarguments::template push<
      typename single_tag_to_type<Tag % 6>::type>;
};

template <> struct arguments<0> {
  using type = S<>;
};

template <typename... T> struct last_element_type {
  using type =
      typename std::tuple_element<sizeof...(T) - 1, std::tuple<T...>>::type;
};

template <> struct last_element_type<> {};

// from
// http://stackoverflow.com/questions/13072359/c11-compile-time-array-with-logarithmic-evaluation-depth
template <class T> using Invoke = typename T::type;

template <unsigned...> struct seq {
  using type = seq;
};

template <class S1, class S2> struct concat;

template <unsigned... I1, unsigned... I2>
struct concat<seq<I1...>, seq<I2...>> : seq<I1..., (sizeof...(I1) + I2)...> {};

template <class S1, class S2> using Concat = Invoke<concat<S1, S2>>;

template <unsigned N> struct gen_seq;
template <unsigned N> using GenSeq = Invoke<gen_seq<N>>;

template <unsigned N>
struct gen_seq : Concat<GenSeq<N / 2>, GenSeq<N - N / 2>> {};

template <> struct gen_seq<0> : seq<> {};
template <> struct gen_seq<1> : seq<0> {};

template <typename Seq, typename Tuple> struct pop_back_helper;

template <unsigned... N, typename Tuple>
struct pop_back_helper<seq<N...>, Tuple> {
  template <template <typename... Args> class U>
  using rebind = U<typename std::tuple_element<N, Tuple>::type...>;
};

template <typename... T>
struct pop_back //: public pop_back_helper<typename
                //: gen_seq<sizeof...(T)-1>::type, std::tuple<T...>>
{
  template <template <typename... Args> class U>
  using rebind =
      typename pop_back_helper<typename gen_seq<sizeof...(T) - 1>::type,
                               std::tuple<T...>>::template rebind<U>;
};

template <> struct pop_back<> {
  template <template <typename... Args> class U> using rebind = U<>;
};

// from
// http://stackoverflow.com/questions/2118541/check-if-c0x-parameter-pack-contains-a-type
template <typename Tp, typename... List> struct contains : std::true_type {};

template <typename Tp, typename Head, typename... Rest>
struct contains<Tp, Head, Rest...>
    : std::conditional<std::is_same<Tp, Head>::value, std::true_type,
                       contains<Tp, Rest...>>::type {};

template <typename Tp> struct contains<Tp> : std::false_type {};

template <typename T> struct empty_context {};

template <typename T> struct promote {
  using type = T;
};

#define CROW_INTERNAL_PROMOTE_TYPE(t1, t2)                                     \
  template <> struct promote<t1> {                                             \
    using type = t2;                                                           \
  }

CROW_INTERNAL_PROMOTE_TYPE(char, int64_t);
CROW_INTERNAL_PROMOTE_TYPE(short, int64_t);
CROW_INTERNAL_PROMOTE_TYPE(int, int64_t);
CROW_INTERNAL_PROMOTE_TYPE(long, int64_t);
CROW_INTERNAL_PROMOTE_TYPE(long long, int64_t);
CROW_INTERNAL_PROMOTE_TYPE(unsigned char, uint64_t);
CROW_INTERNAL_PROMOTE_TYPE(unsigned short, uint64_t);
CROW_INTERNAL_PROMOTE_TYPE(unsigned int, uint64_t);
CROW_INTERNAL_PROMOTE_TYPE(unsigned long, uint64_t);
CROW_INTERNAL_PROMOTE_TYPE(unsigned long long, uint64_t);
CROW_INTERNAL_PROMOTE_TYPE(float, double);
#undef CROW_INTERNAL_PROMOTE_TYPE

template <typename T> using promote_t = typename promote<T>::type;

} // namespace black_magic

namespace detail {

template <class T, std::size_t N, class... Args>
struct get_index_of_element_from_tuple_by_type_impl {
  static constexpr auto value = N;
};

template <class T, std::size_t N, class... Args>
struct get_index_of_element_from_tuple_by_type_impl<T, N, T, Args...> {
  static constexpr auto value = N;
};

template <class T, std::size_t N, class U, class... Args>
struct get_index_of_element_from_tuple_by_type_impl<T, N, U, Args...> {
  static constexpr auto value =
      get_index_of_element_from_tuple_by_type_impl<T, N + 1, Args...>::value;
};
} // namespace detail

namespace utility {
template <class T, class... Args>
T &get_element_by_type(std::tuple<Args...> &t) { __builtin_trap() /* STUB: not implemented */; }

template <typename T> struct function_traits;

#ifndef CROW_MSVC_WORKAROUND
template <typename T>
struct function_traits : public function_traits<decltype(&T::operator())> {
  using parent_t = function_traits<decltype(&T::operator())>;
  static const size_t arity = parent_t::arity;
  using result_type = typename parent_t::result_type;
  template <size_t i> using arg = typename parent_t::template arg<i>;
};
#endif

template <typename ClassType, typename R, typename... Args>
struct function_traits<R (ClassType::*)(Args...) const> {
  static const size_t arity = sizeof...(Args);

  typedef R result_type;

  template <size_t i>
  using arg = typename std::tuple_element<i, std::tuple<Args...>>::type;
};

template <typename ClassType, typename R, typename... Args>
struct function_traits<R (ClassType::*)(Args...)> {
  static const size_t arity = sizeof...(Args);

  typedef R result_type;

  template <size_t i>
  using arg = typename std::tuple_element<i, std::tuple<Args...>>::type;
};

template <typename R, typename... Args>
struct function_traits<std::function<R(Args...)>> {
  static const size_t arity = sizeof...(Args);

  typedef R result_type;

  template <size_t i>
  using arg = typename std::tuple_element<i, std::tuple<Args...>>::type;
};
/// @endcond

inline static std::string base64encode(
    const unsigned char *data, size_t size,
    const char *key =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/") { __builtin_trap() /* STUB: not implemented */; }

inline static std::string base64encode(
    std::string data, size_t size,
    const char *key =
        "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/") { __builtin_trap() /* STUB: not implemented */; }

inline static std::string base64encode_urlsafe(const unsigned char *data,
                                               size_t size) { __builtin_trap() /* STUB: not implemented */; }

inline static std::string base64encode_urlsafe(std::string data, size_t size) { __builtin_trap() /* STUB: not implemented */; }

inline static std::string base64decode(const char *data, size_t size) { __builtin_trap() /* STUB: not implemented */; }

inline static std::string base64decode(const std::string &data, size_t size) { __builtin_trap() /* STUB: not implemented */; }

inline static std::string base64decode(const std::string &data) { __builtin_trap() /* STUB: not implemented */; }

inline static std::string normalize_path(const std::string &directoryPath) { __builtin_trap() /* STUB: not implemented */; }

inline static void sanitize_filename(std::string &data,
                                     char replacement = '_') { __builtin_trap() /* STUB: not implemented */; }

inline static std::string random_alphanum(std::size_t size) { __builtin_trap() /* STUB: not implemented */; }

inline static std::string join_path(std::string path,
                                    const std::string &fname) { __builtin_trap() /* STUB: not implemented */; }

/**
 * @brief Checks two string for equality.
 * Always returns false if strings differ in size.
 * Defaults to case-insensitive comparison.
 */
inline static bool string_equals(const std::string_view l,
                                 const std::string_view r,
                                 bool case_sensitive = false) { __builtin_trap() /* STUB: not implemented */; }

template <typename T, typename U> inline static T lexical_cast(const U &v) { __builtin_trap() /* STUB: not implemented */; }

template <typename T>
inline static T lexical_cast(const char *v, size_t count) { __builtin_trap() /* STUB: not implemented */; }

/// Return string view of the given string view with its
/// leading and trailing whitespaces removed.
inline static std::string_view trim(const std::string_view sv) { __builtin_trap() /* STUB: not implemented */; }

/**
 * @brief splits a string based on a separator
 */
inline static std::vector<std::string> split(const std::string &v,
                                             const std::string &separator) { __builtin_trap() /* STUB: not implemented */; }

/**
 * @brief Returns the first occurence that matches between two ranges of
 * iterators
 * @param first1 begin() iterator of the first range
 * @param last1 end() iterator of the first range
 * @param first2 begin() iterator of the second range
 * @param last2 end() iterator of the second range
 * @return first occurence that matches between two ranges of iterators
 */
template <typename Iter1, typename Iter2>
inline static Iter1 find_first_of(Iter1 first1, Iter1 last1, Iter2 first2,
                                  Iter2 last2) { __builtin_trap() /* STUB: not implemented */; }
} // namespace utility
} // namespace crow

// #define CROW_JSON_NO_ERROR_CHECK
// #define CROW_JSON_USE_MAP

#include <string>
#ifdef CROW_JSON_USE_MAP
#include <map>
#else
#include <unordered_map>
#endif
#include <algorithm>
#include <cfloat>
#include <cmath>
#include <iostream>
#include <memory>
#include <vector>

using std::isinf;
using std::isnan;

namespace crow // NOTE: Already documented in "crow/app.h"
{
namespace mustache {
class template_t;
}

namespace json {
static inline char to_hex(char c) { __builtin_trap() /* STUB: not implemented */; }

inline void escape(const std::string &str, std::string &ret) { __builtin_trap() /* STUB: not implemented */; }
inline std::string escape(const std::string &str) { __builtin_trap() /* STUB: not implemented */; }

enum class type : char {
  Null,
  False,
  True,
  Number,
  String,
  List,
  Object,
  Function
};

inline const char *get_type_str(type t) { __builtin_trap() /* STUB: not implemented */; }

enum class num_type : char {
  Signed_integer,
  Unsigned_integer,
  Floating_point,
  Null,
  Double_precision_floating_point
};

class rvalue;
rvalue load(const char *data, size_t size);

namespace detail {
/// A read string implementation with comparison functionality.
struct r_string {
  r_string() { __builtin_trap() /* STUB: not implemented */; }
  r_string(char *s, char *e) : s_(s), e_(e) { __builtin_trap() /* STUB: not implemented */; }
  ~r_string() { __builtin_trap() /* STUB: not implemented */; }

  r_string(const r_string &r) { __builtin_trap() /* STUB: not implemented */; }

  r_string(r_string &&r) { __builtin_trap() /* STUB: not implemented */; }

  r_string &operator=(r_string &&r) { __builtin_trap() /* STUB: not implemented */; }

  r_string &operator=(const r_string &r) { __builtin_trap() /* STUB: not implemented */; }

  operator std::string() const { __builtin_trap() /* STUB: not implemented */; }

  const char *begin() const { __builtin_trap() /* STUB: not implemented */; }
  const char *end() const { __builtin_trap() /* STUB: not implemented */; }
  size_t size() const { __builtin_trap() /* STUB: not implemented */; }

  using iterator = const char *;
  using const_iterator = const char *;

  char *s_;         ///< Start.
  mutable char *e_; ///< End.
  uint8_t owned_{0};
  friend std::ostream &operator<<(std::ostream &os, const r_string &s) { __builtin_trap() /* STUB: not implemented */; }

private:
  void force(char *s, uint32_t length) { __builtin_trap() /* STUB: not implemented */; }
  friend rvalue crow::json::load(const char *data, size_t size);

  friend bool operator==(const r_string &l, const r_string &r);
  friend bool operator==(const std::string &l, const r_string &r);
  friend bool operator==(const r_string &l, const std::string &r);

  template <typename T, typename U>
  inline static bool equals(const T &l, const U &r) { __builtin_trap() /* STUB: not implemented */; }
};

inline bool operator<(const r_string &l, const r_string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator<(const r_string &l, const std::string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator<(const std::string &l, const r_string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator>(const r_string &l, const r_string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator>(const r_string &l, const std::string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator>(const std::string &l, const r_string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator==(const r_string &l, const r_string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator==(const r_string &l, const std::string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator==(const std::string &l, const r_string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator!=(const r_string &l, const r_string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator!=(const r_string &l, const std::string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator!=(const std::string &l, const r_string &r) { __builtin_trap() /* STUB: not implemented */; }
} // namespace detail

/// JSON read value.

///
/// Value can mean any json value, including a JSON object.
/// Read means this class is used to primarily read strings into a JSON value.
class rvalue {
  static const int cached_bit = 2;
  static const int error_bit = 4;

public:
  rvalue() noexcept : option_{error_bit} { __builtin_trap() /* STUB: not implemented */; }
  rvalue(type t) noexcept : lsize_{}, lremain_{}, t_{t} { __builtin_trap() /* STUB: not implemented */; }
  rvalue(type t, char *s, char *e) noexcept : start_{s}, end_{e}, t_{t} { __builtin_trap() /* STUB: not implemented */; }

  rvalue(const rvalue &r)
      : start_(r.start_), end_(r.end_), key_(r.key_), t_(r.t_), nt_(r.nt_),
        option_(r.option_) { __builtin_trap() /* STUB: not implemented */; }

  rvalue(rvalue &&r) noexcept { __builtin_trap() /* STUB: not implemented */; }

  rvalue &operator=(const rvalue &r) { __builtin_trap() /* STUB: not implemented */; }
  rvalue &operator=(rvalue &&r) noexcept { __builtin_trap() /* STUB: not implemented */; }

  explicit operator bool() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  explicit operator int64_t() const { __builtin_trap() /* STUB: not implemented */; }

  explicit operator uint64_t() const { __builtin_trap() /* STUB: not implemented */; }

  explicit operator int() const { __builtin_trap() /* STUB: not implemented */; }

  /// Return any json value (not object or list) as a string.
  explicit operator std::string() const { __builtin_trap() /* STUB: not implemented */; }

  /// The type of the JSON value.
  type t() const { __builtin_trap() /* STUB: not implemented */; }

  /// The number type of the JSON value.
  num_type nt() const { __builtin_trap() /* STUB: not implemented */; }

  /// The integer value.
  int64_t i() const { __builtin_trap() /* STUB: not implemented */; }

  /// The unsigned integer value.
  uint64_t u() const { __builtin_trap() /* STUB: not implemented */; }

  /// The double precision floating-point number value.
  double d() const { __builtin_trap() /* STUB: not implemented */; }

  /// The boolean value.
  bool b() const { __builtin_trap() /* STUB: not implemented */; }

  /// The string value.
  detail::r_string s() const { __builtin_trap() /* STUB: not implemented */; }

  /// The list or object value
  std::vector<rvalue> lo() const { __builtin_trap() /* STUB: not implemented */; }

  /// Convert escaped string character to their original form ("\\n" -> '\n').
  void unescape() const { __builtin_trap() /* STUB: not implemented */; }

  /// Check if the json object has the passed string as a key.
  bool has(const char *str) const { __builtin_trap() /* STUB: not implemented */; }

  bool has(const std::string &str) const { __builtin_trap() /* STUB: not implemented */; }

  int count(const std::string &str) const { __builtin_trap() /* STUB: not implemented */; }

  rvalue *begin() const { __builtin_trap() /* STUB: not implemented */; }
  rvalue *end() const { __builtin_trap() /* STUB: not implemented */; }

  const detail::r_string &key() const { __builtin_trap() /* STUB: not implemented */; }

  size_t size() const { __builtin_trap() /* STUB: not implemented */; }

  const rvalue &operator[](int index) const { __builtin_trap() /* STUB: not implemented */; }

  const rvalue &operator[](size_t index) const { __builtin_trap() /* STUB: not implemented */; }

  const rvalue &operator[](const char *str) const { __builtin_trap() /* STUB: not implemented */; }

  const rvalue &operator[](const std::string &str) const { __builtin_trap() /* STUB: not implemented */; }

  void set_error() { __builtin_trap() /* STUB: not implemented */; }

  bool error() const { __builtin_trap() /* STUB: not implemented */; }

  std::vector<std::string> keys() const { __builtin_trap() /* STUB: not implemented */; }

private:
  bool is_cached() const { __builtin_trap() /* STUB: not implemented */; }
  void set_cached() const { __builtin_trap() /* STUB: not implemented */; }
  void copy_l(const rvalue &r) { __builtin_trap() /* STUB: not implemented */; }

  void emplace_back(rvalue &&v) { __builtin_trap() /* STUB: not implemented */; }

  /// Determines num_type from the string.
  void determine_num_type() { __builtin_trap() /* STUB: not implemented */; }

  mutable char *start_;
  mutable char *end_;
  detail::r_string key_;
  std::unique_ptr<rvalue[]> l_;
  uint32_t lsize_;
  uint16_t lremain_;
  type t_;
  num_type nt_{num_type::Null};
  mutable uint8_t option_{0};

  friend rvalue load_nocopy_internal(char *data, size_t size);
  friend rvalue load(const char *data, size_t size);
  friend std::ostream &operator<<(std::ostream &os, const rvalue &r) { __builtin_trap() /* STUB: not implemented */; }
};
namespace detail {}

inline bool operator==(const rvalue &l, const std::string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator==(const std::string &l, const rvalue &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator!=(const rvalue &l, const std::string &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator!=(const std::string &l, const rvalue &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator==(const rvalue &l, const int &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator==(const int &l, const rvalue &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator!=(const rvalue &l, const int &r) { __builtin_trap() /* STUB: not implemented */; }

inline bool operator!=(const int &l, const rvalue &r) { __builtin_trap() /* STUB: not implemented */; }

inline rvalue load_nocopy_internal(char *data, size_t size) { __builtin_trap() /* STUB: not implemented */; }
inline rvalue load(const char *data, size_t size) { __builtin_trap() /* STUB: not implemented */; }

inline rvalue load(const char *data) { __builtin_trap() /* STUB: not implemented */; }

inline rvalue load(const std::string &str) { __builtin_trap() /* STUB: not implemented */; }

struct wvalue_reader;

/// JSON write value.

///
/// Value can mean any json value, including a JSON object.<br>
/// Write means this class is used to primarily assemble JSON objects using keys
/// and values and export those into a string.
class wvalue : public returnable {
  friend class crow::mustache::template_t;
  friend struct wvalue_reader;

public:
  using object =
#ifdef CROW_JSON_USE_MAP
      std::map<std::string, wvalue>;
#else
      std::unordered_map<std::string, wvalue>;
#endif

  using list = std::vector<wvalue>;

  type t() const { __builtin_trap() /* STUB: not implemented */; }

  /// Create an empty json value (outputs "{}" instead of a "null" string)
  static crow::json::wvalue empty_object() { __builtin_trap() /* STUB: not implemented */; }

private:
  type t_{type::Null};         ///< The type of the value.
  num_type nt{num_type::Null}; ///< The specific type of the number if \ref t_
                               ///< is a number.
  union number {
    double d;
    int64_t si;
    uint64_t ui;

  public:
    constexpr number() noexcept
        : ui() { } /* default constructor initializes unsigned integer. */
    constexpr number(std::uint64_t value) noexcept : ui(value) { }
    constexpr number(std::int64_t value) noexcept : si(value) { }
    explicit constexpr number(double value) noexcept : d(value) { }
    explicit constexpr number(float value) noexcept : d(value) { }
  } num;                     ///< Value if type is a number.
  std::string s;             ///< Value if type is a string.
  std::unique_ptr<list> l;   ///< Value if type is a list.
  std::unique_ptr<object> o; ///< Value if type is a JSON object.
  std::function<std::string(std::string &)>
      f; ///< Value if type is a function (C++ lambda)

public:
  wvalue() : returnable("application/json") { __builtin_trap() /* STUB: not implemented */; }

  wvalue(std::nullptr_t) : returnable("application/json"), t_(type::Null) { __builtin_trap() /* STUB: not implemented */; }

  wvalue(bool value)
      : returnable("application/json"), t_(value ? type::True : type::False) { __builtin_trap() /* STUB: not implemented */; }

  wvalue(std::uint8_t value)
      : returnable("application/json"), t_(type::Number),
        nt(num_type::Unsigned_integer), num(static_cast<std::uint64_t>(value)) { __builtin_trap() /* STUB: not implemented */; }
  wvalue(std::uint16_t value)
      : returnable("application/json"), t_(type::Number),
        nt(num_type::Unsigned_integer), num(static_cast<std::uint64_t>(value)) { __builtin_trap() /* STUB: not implemented */; }
  wvalue(std::uint32_t value)
      : returnable("application/json"), t_(type::Number),
        nt(num_type::Unsigned_integer), num(static_cast<std::uint64_t>(value)) { __builtin_trap() /* STUB: not implemented */; }
  wvalue(std::uint64_t value)
      : returnable("application/json"), t_(type::Number),
        nt(num_type::Unsigned_integer), num(static_cast<std::uint64_t>(value)) { __builtin_trap() /* STUB: not implemented */; }

  wvalue(std::int8_t value)
      : returnable("application/json"), t_(type::Number),
        nt(num_type::Signed_integer), num(static_cast<std::int64_t>(value)) { __builtin_trap() /* STUB: not implemented */; }
  wvalue(std::int16_t value)
      : returnable("application/json"), t_(type::Number),
        nt(num_type::Signed_integer), num(static_cast<std::int64_t>(value)) { __builtin_trap() /* STUB: not implemented */; }
  wvalue(std::int32_t value)
      : returnable("application/json"), t_(type::Number),
        nt(num_type::Signed_integer), num(static_cast<std::int64_t>(value)) { __builtin_trap() /* STUB: not implemented */; }
  wvalue(std::int64_t value)
      : returnable("application/json"), t_(type::Number),
        nt(num_type::Signed_integer), num(static_cast<std::int64_t>(value)) { __builtin_trap() /* STUB: not implemented */; }

  wvalue(float value)
      : returnable("application/json"), t_(type::Number),
        nt(num_type::Floating_point), num(static_cast<double>(value)) { __builtin_trap() /* STUB: not implemented */; }
  wvalue(double value)
      : returnable("application/json"), t_(type::Number),
        nt(num_type::Double_precision_floating_point),
        num(static_cast<double>(value)) { __builtin_trap() /* STUB: not implemented */; }

  wvalue(char const *value)
      : returnable("application/json"), t_(type::String), s(value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue(std::string const &value)
      : returnable("application/json"), t_(type::String), s(value) { __builtin_trap() /* STUB: not implemented */; }
  wvalue(std::string &&value)
      : returnable("application/json"), t_(type::String), s(std::move(value)) { __builtin_trap() /* STUB: not implemented */; }

  wvalue(std::initializer_list<std::pair<std::string const, wvalue>>
             initializer_list)
      : returnable("application/json"), t_(type::Object),
        o(new object(initializer_list)) { __builtin_trap() /* STUB: not implemented */; }

  wvalue(object const &value)
      : returnable("application/json"), t_(type::Object), o(new object(value)) { __builtin_trap() /* STUB: not implemented */; }
  wvalue(object &&value)
      : returnable("application/json"), t_(type::Object),
        o(new object(std::move(value))) { __builtin_trap() /* STUB: not implemented */; }

  wvalue(const list &r) : returnable("application/json") { __builtin_trap() /* STUB: not implemented */; }
  wvalue(list &r) : returnable("application/json") { __builtin_trap() /* STUB: not implemented */; }

  /// Create a write value from a read value (useful for editing JSON strings).
  wvalue(const rvalue &r) : returnable("application/json") { __builtin_trap() /* STUB: not implemented */; }

  wvalue(const wvalue &r) : returnable("application/json") { __builtin_trap() /* STUB: not implemented */; }

  wvalue(wvalue &&r) : returnable("application/json") { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(wvalue &&r) { __builtin_trap() /* STUB: not implemented */; }

  /// Used for compatibility, same as \ref reset()
  void clear() { __builtin_trap() /* STUB: not implemented */; }

  void reset() { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(std::nullptr_t) { __builtin_trap() /* STUB: not implemented */; }
  wvalue &operator=(bool value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(float value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(double value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(unsigned short value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(short value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(long long value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(long value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(int value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(unsigned long long value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(unsigned long value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(unsigned int value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(const char *str) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(const std::string &str) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(list &&v) { __builtin_trap() /* STUB: not implemented */; }

  template <typename T> wvalue &operator=(const std::vector<T> &v) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(std::initializer_list<std::pair<std::string const, wvalue>>
                        initializer_list) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(object const &value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(object &&value) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator=(std::function<std::string(std::string &)> &&func) { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator[](unsigned index) { __builtin_trap() /* STUB: not implemented */; }

  const wvalue &operator[](unsigned index) const { __builtin_trap() /* STUB: not implemented */; }

  int count(const std::string &str) const { __builtin_trap() /* STUB: not implemented */; }

  wvalue &operator[](const std::string &str) { __builtin_trap() /* STUB: not implemented */; }

  const wvalue &operator[](const std::string &str) const { __builtin_trap() /* STUB: not implemented */; }

  std::vector<std::string> keys() const { __builtin_trap() /* STUB: not implemented */; }

  std::string
  execute(std::string txt = "") const // Not using reference because it cannot
                                      // be used with a default rvalue
  { __builtin_trap() /* STUB: not implemented */; }

  /// If the wvalue is a list, it returns the length of the list, otherwise it
  /// returns 1.
  std::size_t size() const { __builtin_trap() /* STUB: not implemented */; }

  /// Returns an estimated size of the value in bytes.
  size_t estimate_length() const { __builtin_trap() /* STUB: not implemented */; }

private:
  inline void dump_string(const std::string &str, std::string &out) const { __builtin_trap() /* STUB: not implemented */; }

  inline void dump_indentation_part(std::string &out, const int indent,
                                    const char separator,
                                    const int indent_level) const { __builtin_trap() /* STUB: not implemented */; }

  inline void dump_internal(const wvalue &v, std::string &out, const int indent,
                            const char separator,
                            const int indent_level = 0) const { __builtin_trap() /* STUB: not implemented */; }

public:
  std::string dump(const int indent, const char separator = ' ') const { __builtin_trap() /* STUB: not implemented */; }

  std::string dump() const override { __builtin_trap() /* STUB: not implemented */; }
};

// Used for accessing the internals of a wvalue
struct wvalue_reader {
  int64_t get(int64_t fallback) { __builtin_trap() /* STUB: not implemented */; }

  double get(double fallback) { __builtin_trap() /* STUB: not implemented */; }

  bool get(bool fallback) { __builtin_trap() /* STUB: not implemented */; }

  std::string get(const std::string &fallback) { __builtin_trap() /* STUB: not implemented */; }

  const wvalue &ref;
};

// std::vector<asio::const_buffer> dump_ref(wvalue& v)
//{
// }
} // namespace json
} // namespace crow

#include <locale>
#include <string_view>
#include <unordered_map>

namespace crow {
/// Hashing function for ci_map (unordered_multimap).
struct ci_hash {
  size_t operator()(const std::string_view key) const { __builtin_trap() /* STUB: not implemented */; }

private:
  static inline void hash_combine(std::size_t &seed, char v) { __builtin_trap() /* STUB: not implemented */; }
};

/// Equals function for ci_map (unordered_multimap).
struct ci_key_eq {
  bool operator()(const std::string_view l, const std::string_view r) const { __builtin_trap() /* STUB: not implemented */; }
};

using ci_map =
    std::unordered_multimap<std::string, std::string, ci_hash, ci_key_eq>;
} // namespace crow

#include <iostream>
#include <stdexcept>
#include <string>
#include <vector>

namespace crow {
const char cr = '\r';
const char lf = '\n';
const std::string crlf("\r\n");

enum class HTTPMethod : char {
#ifndef DELETE
  DELETE = 0,
  GET,
  HEAD,
  POST,
  PUT,

  CONNECT,
  OPTIONS,
  TRACE,

  PATCH,
  PURGE,

  COPY,
  LOCK,
  MKCOL,
  MOVE,
  PROPFIND,
  PROPPATCH,
  SEARCH,
  UNLOCK,
  BIND,
  REBIND,
  UNBIND,
  ACL,

  REPORT,
  MKACTIVITY,
  CHECKOUT,
  MERGE,

  MSEARCH,
  NOTIFY,
  SUBSCRIBE,
  UNSUBSCRIBE,

  MKCALENDAR,

  LINK,
  UNLINK,

  SOURCE,
#endif

  Delete = 0,
  Get,
  Head,
  Post,
  Put,

  Connect,
  Options,
  Trace,

  Patch,
  Purge,

  Copy,
  Lock,
  MkCol,
  Move,
  Propfind,
  Proppatch,
  Search,
  Unlock,
  Bind,
  Rebind,
  Unbind,
  Acl,

  Report,
  MkActivity,
  Checkout,
  Merge,

  MSearch,
  Notify,
  Subscribe,
  Unsubscribe,

  MkCalendar,

  Link,
  Unlink,

  Source,

  InternalMethodCount,
  // should not add an item below this line: used for array count
};

constexpr const char *method_strings[] = {
    "DELETE",     "GET",        "HEAD",      "POST",        "PUT",

    "CONNECT",    "OPTIONS",    "TRACE",

    "PATCH",      "PURGE",

    "COPY",       "LOCK",       "MKCOL",     "MOVE",        "PROPFIND",
    "PROPPATCH",  "SEARCH",     "UNLOCK",    "BIND",        "REBIND",
    "UNBIND",     "ACL",

    "REPORT",     "MKACTIVITY", "CHECKOUT",  "MERGE",

    "M-SEARCH",   "NOTIFY",     "SUBSCRIBE", "UNSUBSCRIBE",

    "MKCALENDAR",

    "LINK",       "UNLINK",

    "SOURCE"};

inline std::string method_name(HTTPMethod method) { __builtin_trap() /* STUB: not implemented */; }

// clang-format off

    enum status
    {
        CONTINUE                      = 100,
        SWITCHING_PROTOCOLS           = 101,

        OK                            = 200,
        CREATED                       = 201,
        ACCEPTED                      = 202,
        NON_AUTHORITATIVE_INFORMATION = 203,
        NO_CONTENT                    = 204,
        RESET_CONTENT                 = 205,
        PARTIAL_CONTENT               = 206,
        WEBDAV_MULTI_STATUS           = 207,
        MULTIPLE_CHOICES              = 300,
        MOVED_PERMANENTLY             = 301,
        FOUND                         = 302,
        SEE_OTHER                     = 303,
        NOT_MODIFIED                  = 304,
        TEMPORARY_REDIRECT            = 307,
        PERMANENT_REDIRECT            = 308,

        BAD_REQUEST                   = 400,
        UNAUTHORIZED                  = 401,
        FORBIDDEN                     = 403,
        NOT_FOUND                     = 404,
        METHOD_NOT_ALLOWED            = 405,
        NOT_ACCEPTABLE                = 406,
        PROXY_AUTHENTICATION_REQUIRED = 407,
        CONFLICT                      = 409,
        GONE                          = 410,
        PAYLOAD_TOO_LARGE             = 413,
        UNSUPPORTED_MEDIA_TYPE        = 415,
        RANGE_NOT_SATISFIABLE         = 416,
        EXPECTATION_FAILED            = 417,

        WEBDAV_PRECONDITION_FAILED    = 412,
        WEBDAV_REQUEST_URI_TOO_LONG   = 414,
        WEBDAV_UNPROCESSABLE_ENTITY   = 422,
        WEBDAV_LOCKED                 = 423,
        WEBDAV_FAILED_DEPENDENCY      = 424,

        PRECONDITION_REQUIRED         = 428,
        TOO_MANY_REQUESTS             = 429,
        UNAVAILABLE_FOR_LEGAL_REASONS = 451,

        INTERNAL_SERVER_ERROR         = 500,
        NOT_IMPLEMENTED               = 501,
        BAD_GATEWAY                   = 502,
        SERVICE_UNAVAILABLE           = 503,
        GATEWAY_TIMEOUT               = 504,
        VARIANT_ALSO_NEGOTIATES       = 506,
        WEBDAV_INSUFFICIENT_STORAGE   = 507
    };

// clang-format on

enum class ParamType : char {
  INT,
  UINT,
  DOUBLE,
  STRING,
  PATH,

  MAX
};

/// @cond SKIP
struct routing_params {
  std::vector<int64_t> int_params;
  std::vector<uint64_t> uint_params;
  std::vector<double> double_params;
  std::vector<std::string> string_params;

  void debug_print() const { __builtin_trap() /* STUB: not implemented */; }

  template <typename T> T get(unsigned) const;
};

template <> inline int64_t routing_params::get<int64_t>(unsigned index) const { __builtin_trap() /* STUB: not implemented */; }

template <>
inline uint64_t routing_params::get<uint64_t>(unsigned index) const { __builtin_trap() /* STUB: not implemented */; }

template <> inline double routing_params::get<double>(unsigned index) const { __builtin_trap() /* STUB: not implemented */; }

template <>
inline std::string routing_params::get<std::string>(unsigned index) const { __builtin_trap() /* STUB: not implemented */; }
/// @endcond

struct routing_handle_result {
  bool catch_all{false};
  size_t rule_index;
  std::vector<size_t> blueprint_indices;
  routing_params r_params;
  HTTPMethod method;

  routing_handle_result() { __builtin_trap() /* STUB: not implemented */; }

  routing_handle_result(size_t rule_index_,
                        std::vector<size_t> blueprint_indices_,
                        routing_params r_params_)
      : rule_index(rule_index_), blueprint_indices(blueprint_indices_),
        r_params(r_params_) { __builtin_trap() /* STUB: not implemented */; }

  routing_handle_result(size_t rule_index_,
                        std::vector<size_t> blueprint_indices_,
                        routing_params r_params_, HTTPMethod method_)
      : rule_index(rule_index_), blueprint_indices(blueprint_indices_),
        r_params(r_params_), method(method_) { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace crow

// clang-format off
#ifndef CROW_MSVC_WORKAROUND
constexpr crow::HTTPMethod method_from_string(const char* str)
{ return {}; }

constexpr crow::HTTPMethod operator""_method(const char* str, size_t /*len*/)
{ return {}; }
#endif
// clang-format on

/* merged revision: 5b951d74bd66ec9d38448e0a85b1cf8b85d97db3 */
/* updated to     : e13b274770da9b82a1085dec29182acfea72e7a7 (beyond v2.9.5) */
/* commits not included:
 * 091ebb87783a58b249062540bbea07de2a11e9cf
 * 6132d1fefa03f769a3979355d1f5da0b8889cad2
 * 7ba312397c2a6c851a4b5efe6c1603b1e1bda6ff
 * d7675453a6c03180572f084e95eea0d02df39164
 * dff604db203986e532e5a679bafd0e7382c6bdd9 (Might be useful to actually add
 * [upgrade requests with a body]) e01811e7f4894d7f0f7f4bd8492cccec6f6b4038
 * (related to above) 05525c5fde1fc562481f6ae08fa7056185325daf (also related to
 * above) 350258965909f249f9c59823aac240313e0d0120 (cannot be implemented due to
 * upgrade)
 */

// clang-format off
extern "C" {
#include <stddef.h>
#if defined(_WIN32) && !defined(__MINGW32__) && \
  (!defined(_MSC_VER) || _MSC_VER<1600) && !defined(__WINE__)
#include <BaseTsd.h>
typedef __int8 int8_t;
typedef unsigned __int8 uint8_t;
typedef __int16 int16_t;
typedef unsigned __int16 uint16_t;
typedef __int32 int32_t;
typedef unsigned __int32 uint32_t;
typedef __int64 int64_t;
typedef unsigned __int64 uint64_t;
#elif (defined(__sun) || defined(__sun__)) && defined(__SunOS_5_9)
#include <sys/inttypes.h>
#else
#include <stdint.h>
#endif
#include <assert.h>
#include <ctype.h>
#include <string.h>
#include <limits.h>
}

namespace crow
{
/* Maximium header size allowed. If the macro is not defined
 * before including this header then the default is used. To
 * change the maximum header size, define the macro in the build
 * environment (e.g. -DHTTP_MAX_HEADER_SIZE=<value>). To remove
 * the effective limit on the size of the header, define the macro
 * to a very large number (e.g. -DCROW_HTTP_MAX_HEADER_SIZE=0x7fffffff)
 */
#ifndef CROW_HTTP_MAX_HEADER_SIZE
# define CROW_HTTP_MAX_HEADER_SIZE (80*1024)
#endif

typedef struct http_parser http_parser;
typedef struct http_parser_settings http_parser_settings;

/* Callbacks should return non-zero to indicate an error. The parser will
 * then halt execution.
 *
 * The one exception is on_headers_complete. In a HTTP_RESPONSE parser
 * returning '1' from on_headers_complete will tell the parser that it
 * should not expect a body. This is used when receiving a response to a
 * HEAD request which may contain 'Content-Length' or 'Transfer-Encoding:
 * chunked' headers that indicate the presence of a body.
 *
 * Returning `2` from on_headers_complete will tell parser that it should not
 * expect neither a body nor any futher responses on this connection. This is
 * useful for handling responses to a CONNECT request which may not contain
 * `Upgrade` or `Connection: upgrade` headers.
 *
 * http_data_cb does not return data chunks. It will be called arbitrarally
 * many times for each string. E.G. you might get 10 callbacks for "on_url"
 * each providing just a few characters more data.
 */
typedef int (*http_data_cb) (http_parser*, const char *at, size_t length);
typedef int (*http_cb) (http_parser*);


/* Flag values for http_parser.flags field */
enum http_connection_flags // This is basically 7 booleans placed into 1 integer. Uses 4 bytes instead of n bytes (7 currently).
  { F_CHUNKED               = 1 << 0 // 00000000 00000000 00000000 00000001
  , F_CONNECTION_KEEP_ALIVE = 1 << 1 // 00000000 00000000 00000000 00000010
  , F_CONNECTION_CLOSE      = 1 << 2 // 00000000 00000000 00000000 00000100
  , F_TRAILING              = 1 << 3 // 00000000 00000000 00000000 00001000
  , F_UPGRADE               = 1 << 4 // 00000000 00000000 00000000 00010000
  , F_SKIPBODY              = 1 << 5 // 00000000 00000000 00000000 00100000
  , F_CONTENTLENGTH         = 1 << 6 // 00000000 00000000 00000000 01000000
  };


/* Map for errno-related constants
 *
 * The provided argument should be a macro that takes 2 arguments.
 */
#define CROW_HTTP_ERRNO_MAP(CROW_XX)                                                    \
  /* No error */                                                                        \
  CROW_XX(OK, "success")                                                                \
                                                                                        \
  /* Callback-related errors */                                                         \
  CROW_XX(CB_message_begin, "the on_message_begin callback failed")                     \
  CROW_XX(CB_method, "the on_method callback failed")                                   \
  CROW_XX(CB_url, "the \"on_url\" callback failed")                                     \
  CROW_XX(CB_header_field, "the \"on_header_field\" callback failed")                   \
  CROW_XX(CB_header_value, "the \"on_header_value\" callback failed")                   \
  CROW_XX(CB_headers_complete, "the \"on_headers_complete\" callback failed")           \
  CROW_XX(CB_body, "the \"on_body\" callback failed")                                   \
  CROW_XX(CB_message_complete, "the \"on_message_complete\" callback failed")           \
  CROW_XX(CB_status, "the \"on_status\" callback failed")                               \
                                                                                        \
  /* Parsing-related errors */                                                          \
  CROW_XX(INVALID_EOF_STATE, "stream ended at an unexpected time")                      \
  CROW_XX(HEADER_OVERFLOW, "too many header bytes seen; overflow detected")             \
  CROW_XX(CLOSED_CONNECTION, "data received after completed connection: close message") \
  CROW_XX(INVALID_VERSION, "invalid HTTP version")                                      \
  CROW_XX(INVALID_STATUS, "invalid HTTP status code")                                   \
  CROW_XX(INVALID_METHOD, "invalid HTTP method")                                        \
  CROW_XX(INVALID_URL, "invalid URL")                                                   \
  CROW_XX(INVALID_HOST, "invalid host")                                                 \
  CROW_XX(INVALID_PORT, "invalid port")                                                 \
  CROW_XX(INVALID_PATH, "invalid path")                                                 \
  CROW_XX(INVALID_QUERY_STRING, "invalid query string")                                 \
  CROW_XX(INVALID_FRAGMENT, "invalid fragment")                                         \
  CROW_XX(LF_EXPECTED, "LF character expected")                                         \
  CROW_XX(INVALID_HEADER_TOKEN, "invalid character in header")                          \
  CROW_XX(INVALID_CONTENT_LENGTH, "invalid character in content-length header")         \
  CROW_XX(UNEXPECTED_CONTENT_LENGTH, "unexpected content-length header")                \
  CROW_XX(INVALID_CHUNK_SIZE, "invalid character in chunk size header")                 \
  CROW_XX(INVALID_CONSTANT, "invalid constant string")                                  \
  CROW_XX(INVALID_INTERNAL_STATE, "encountered unexpected internal state")              \
  CROW_XX(STRICT, "strict mode assertion failed")                                       \
  CROW_XX(UNKNOWN, "an unknown error occurred")                                         \
  CROW_XX(INVALID_TRANSFER_ENCODING, "request has invalid transfer-encoding")           \


/* Define CHPE_* values for each errno value above */
#define CROW_HTTP_ERRNO_GEN(n, s) CHPE_##n,
enum http_errno {
  CROW_HTTP_ERRNO_MAP(CROW_HTTP_ERRNO_GEN)
};
#undef CROW_HTTP_ERRNO_GEN


/* Get an http_errno value from an http_parser */
#define CROW_HTTP_PARSER_ERRNO(p) ((enum http_errno)(p)->http_errno)


    struct http_parser
    {
        /** PRIVATE **/
        unsigned int flags : 7;                  /* F_* values from 'flags' enum; semi-public */
        unsigned int state : 8;                  /* enum state from http_parser.c */
        unsigned int header_state : 7;           /* enum header_state from http_parser.c */
        unsigned int index : 5;                  /* index into current matcher */
        unsigned int uses_transfer_encoding : 1; /* Transfer-Encoding header is present */
        unsigned int allow_chunked_length : 1;   /* Allow headers with both `Content-Length` and `Transfer-Encoding: chunked` set */
        unsigned int lenient_http_headers : 1;

        uint32_t nread;          /* # bytes read in various scenarios */
        uint64_t content_length; /* # bytes in body. `(uint64_t) -1` (all bits one) if no Content-Length header. */
        unsigned long qs_point;

        /** READ-ONLY **/
        unsigned char http_major;
        unsigned char http_minor;
        unsigned int method : 8;       /* requests only */
        unsigned int http_errno : 7;

  /* 1 = Upgrade header was present and the parser has exited because of that.
   * 0 = No upgrade header present.
   * Should be checked when http_parser_execute() returns in addition to
   * error checking.
   */
        unsigned int upgrade : 1;

        /** PUBLIC **/
        void* data; /* A pointer to get hook to the "connection" or "socket" object */
    };


    struct http_parser_settings
    {
        http_cb on_message_begin;
        http_cb on_method;
        http_data_cb on_url;
        http_data_cb on_header_field;
        http_data_cb on_header_value;
        http_cb on_headers_complete;
        http_data_cb on_body;
        http_cb on_message_complete;
    };



// SOURCE (.c) CODE
static uint32_t max_header_size = CROW_HTTP_MAX_HEADER_SIZE;

#ifndef CROW_ULLONG_MAX
# define CROW_ULLONG_MAX ((uint64_t) -1) /* 2^64-1 */
#endif

#ifndef CROW_MIN
# define CROW_MIN(a,b) ((a) < (b) ? (a) : (b))
#endif

#ifndef CROW_ARRAY_SIZE
# define CROW_ARRAY_SIZE(a) (sizeof(a) / sizeof((a)[0]))
#endif

#ifndef CROW_BIT_AT
# define CROW_BIT_AT(a, i)                                           \
  (!!((unsigned int) (a)[(unsigned int) (i) >> 3] &                  \
   (1 << ((unsigned int) (i) & 7))))
#endif

#define CROW_SET_ERRNO(e)                                            \
do {                                                                 \
  parser->nread = nread;                                             \
  parser->http_errno = (e);                                          \
} while(0)

/* Run the notify callback FOR, returning ER if it fails */
#define CROW_CALLBACK_NOTIFY_(FOR, ER)                               \
do {                                                                 \
  assert(CROW_HTTP_PARSER_ERRNO(parser) == CHPE_OK);                 \
                                                                     \
  if (CROW_LIKELY(settings->on_##FOR)) {                             \
    if (CROW_UNLIKELY(0 != settings->on_##FOR(parser))) {            \
      CROW_SET_ERRNO(CHPE_CB_##FOR);                                 \
    }                                                                \
                                                                     \
    /* We either errored above or got paused; get out */             \
    if (CROW_UNLIKELY(CROW_HTTP_PARSER_ERRNO(parser) != CHPE_OK)) {  \
      return (ER);                                                   \
    }                                                                \
  }                                                                  \
} while (0)

/* Run the notify callback FOR and consume the current byte */
#define CROW_CALLBACK_NOTIFY(FOR)            CROW_CALLBACK_NOTIFY_(FOR, p - data + 1)

/* Run the notify callback FOR and don't consume the current byte */
#define CROW_CALLBACK_NOTIFY_NOADVANCE(FOR)  CROW_CALLBACK_NOTIFY_(FOR, p - data)

/* Run data callback FOR with LEN bytes, returning ER if it fails */
#define CROW_CALLBACK_DATA_(FOR, LEN, ER)                            \
do {                                                                 \
  assert(CROW_HTTP_PARSER_ERRNO(parser) == CHPE_OK);                 \
                                                                     \
  if (FOR##_mark) {                                                  \
    if (CROW_LIKELY(settings->on_##FOR)) {                           \
      if (CROW_UNLIKELY(0 !=                                         \
          settings->on_##FOR(parser, FOR##_mark, (LEN)))) {          \
        CROW_SET_ERRNO(CHPE_CB_##FOR);                               \
      }                                                              \
                                                                     \
      /* We either errored above or got paused; get out */           \
      if (CROW_UNLIKELY(CROW_HTTP_PARSER_ERRNO(parser) != CHPE_OK)) {\
        return (ER);                                                 \
      }                                                              \
    }                                                                \
    FOR##_mark = NULL;                                               \
  }                                                                  \
} while (0)

/* Run the data callback FOR and consume the current byte */
#define CROW_CALLBACK_DATA(FOR)                                      \
    CROW_CALLBACK_DATA_(FOR, p - FOR##_mark, p - data + 1)

/* Run the data callback FOR and don't consume the current byte */
#define CROW_CALLBACK_DATA_NOADVANCE(FOR)                            \
    CROW_CALLBACK_DATA_(FOR, p - FOR##_mark, p - data)

/* Set the mark FOR; non-destructive if mark is already set */
#define CROW_MARK(FOR)                                               \
do {                                                                 \
  if (!FOR##_mark) {                                                 \
    FOR##_mark = p;                                                  \
  }                                                                  \
} while (0)

/* Don't allow the total size of the HTTP headers (including the status
 * line) to exceed max_header_size.  This check is here to protect
 * embedders against denial-of-service attacks where the attacker feeds
 * us a never-ending header that the embedder keeps buffering.
 *
 * This check is arguably the responsibility of embedders but we're doing
 * it on the embedder's behalf because most won't bother and this way we
 * make the web a little safer.  max_header_size is still far bigger
 * than any reasonable request or response so this should never affect
 * day-to-day operation.
 */
#define CROW_COUNT_HEADER_SIZE(V)                                    \
do {                                                                 \
  nread += (uint32_t)(V);                                            \
  if (CROW_UNLIKELY(nread > max_header_size)) {                      \
    CROW_SET_ERRNO(CHPE_HEADER_OVERFLOW);                            \
    goto error;                                                      \
  }                                                                  \
} while (0)
#define CROW_REEXECUTE()                                             \
  goto reexecute;                                                    \

#define CROW_PROXY_CONNECTION "proxy-connection"
#define CROW_CONNECTION "connection"
#define CROW_CONTENT_LENGTH "content-length"
#define CROW_TRANSFER_ENCODING "transfer-encoding"
#define CROW_UPGRADE "upgrade"
#define CROW_CHUNKED "chunked"
#define CROW_KEEP_ALIVE "keep-alive"
#define CROW_CLOSE "close"



    enum state
    {
        s_dead = 1 /* important that this is > 0 */

        ,
        s_start_req

        ,
        s_req_method,
        s_req_spaces_before_url,
        s_req_schema,
        s_req_schema_slash,
        s_req_schema_slash_slash,
        s_req_server_start,
        s_req_server,             // }
        s_req_server_with_at,     // |
        s_req_path,               // | The parser recognizes how to switch between these states,
        s_req_query_string_start, // | however it doesn't process them any differently.
        s_req_query_string,       // }
        s_req_http_start,
        s_req_http_H,
        s_req_http_HT,
        s_req_http_HTT,
        s_req_http_HTTP,
        s_req_http_I,
        s_req_http_IC,
        s_req_http_major,
        s_req_http_dot,
        s_req_http_minor,
        s_req_http_end,
        s_req_line_almost_done

        ,
        s_header_field_start,
        s_header_field,
        s_header_value_discard_ws,
        s_header_value_discard_ws_almost_done,
        s_header_value_discard_lws,
        s_header_value_start,
        s_header_value,
        s_header_value_lws

        ,
        s_header_almost_done

        ,
        s_chunk_size_start,
        s_chunk_size,
        s_chunk_parameters,
        s_chunk_size_almost_done

        ,
        s_headers_almost_done,
        s_headers_done

        /* Important: 's_headers_done' must be the last 'header' state. All
         * states beyond this must be 'body' states. It is used for overflow
         * checking. See the CROW_PARSING_HEADER() macro.
         */

        ,
        s_chunk_data,
        s_chunk_data_almost_done,
        s_chunk_data_done

        ,
        s_body_identity,
        s_body_identity_eof

        ,
        s_message_done
    };


#define CROW_PARSING_HEADER(state) (state <= s_headers_done)


enum header_states
  { h_general = 0
  , h_C
  , h_CO
  , h_CON

  , h_matching_connection
  , h_matching_proxy_connection
  , h_matching_content_length
  , h_matching_transfer_encoding
  , h_matching_upgrade

  , h_connection
  , h_content_length
  , h_content_length_num
  , h_content_length_ws
  , h_transfer_encoding
  , h_upgrade

  , h_matching_transfer_encoding_token_start
  , h_matching_transfer_encoding_chunked
  , h_matching_transfer_encoding_token

  , h_matching_connection_keep_alive
  , h_matching_connection_close

  , h_transfer_encoding_chunked
  , h_connection_keep_alive
  , h_connection_close
  };

enum http_host_state
  {
    s_http_host_dead = 1
  , s_http_userinfo_start
  , s_http_userinfo
  , s_http_host_start
  , s_http_host_v6_start
  , s_http_host
  , s_http_host_v6
  , s_http_host_v6_end
  , s_http_host_v6_zone_start
  , s_http_host_v6_zone
  , s_http_host_port_start
  , s_http_host_port
};

/* Macros for character classes; depends on strict-mode  */
#define CROW_LOWER(c)            (unsigned char)(c | 0x20)
#define CROW_IS_ALPHA(c)         (CROW_LOWER(c) >= 'a' && CROW_LOWER(c) <= 'z')
#define CROW_IS_NUM(c)           ((c) >= '0' && (c) <= '9')
#define CROW_IS_ALPHANUM(c)      (CROW_IS_ALPHA(c) || CROW_IS_NUM(c))
//#define CROW_IS_HEX(c)           (CROW_IS_NUM(c) || (CROW_LOWER(c) >= 'a' && CROW_LOWER(c) <= 'f'))
#define CROW_IS_MARK(c)          ((c) == '-' || (c) == '_' || (c) == '.' || \
  (c) == '!' || (c) == '~' || (c) == '*' || (c) == '\'' || (c) == '(' ||    \
  (c) == ')')
#define CROW_IS_USERINFO_CHAR(c) (CROW_IS_ALPHANUM(c) || CROW_IS_MARK(c) || (c) == '%' || \
  (c) == ';' || (c) == ':' || (c) == '&' || (c) == '=' || (c) == '+' ||                   \
  (c) == '$' || (c) == ',')

#define CROW_TOKEN(c)            (tokens[(unsigned char)c])
#define CROW_IS_URL_CHAR(c)      (CROW_BIT_AT(normal_url_char, (unsigned char)c))
//#define CROW_IS_HOST_CHAR(c)     (CROW_IS_ALPHANUM(c) || (c) == '.' || (c) == '-')

  /**
 * Verify that a char is a valid visible (printable) US-ASCII
 * character or %x80-FF
 **/
#define CROW_IS_HEADER_CHAR(ch)                                                     \
  (ch == cr || ch == lf || ch == 9 || ((unsigned char)ch > 31 && ch != 127))

#define CROW_start_state s_start_req

# define CROW_STRICT_CHECK(cond)                                     \
do {                                                                 \
  if (cond) {                                                        \
    CROW_SET_ERRNO(CHPE_STRICT);                                     \
    goto error;                                                      \
  }                                                                  \
} while (0)
#define CROW_NEW_MESSAGE() (CROW_start_state)

/* Our URL parser.
 *
 * This is designed to be shared by http_parser_execute() for URL validation,
 * hence it has a state transition + byte-for-byte interface. In addition, it
 * is meant to be embedded in http_parser_parse_url(), which does the dirty
 * work of turning state transitions URL components for its API.
 *
 * This function should only be invoked with non-space characters. It is
 * assumed that the caller cares about (and can detect) the transition between
 * URL and non-URL states by looking for these.
 */
inline enum state
parse_url_char(enum state s, const char ch, http_parser *parser, const char* url_mark, const char* p)
{ __builtin_trap() /* STUB: not implemented */; }

inline size_t http_parser_execute (http_parser *parser,
                            const http_parser_settings *settings,
                            const char *data,
                            size_t len)
{ __builtin_trap() /* STUB: not implemented */; }

inline void
  http_parser_init(http_parser* parser)
{ __builtin_trap() /* STUB: not implemented */; }

/* Return a string name of the given error */
inline const char *
http_errno_name(enum http_errno err) { __builtin_trap() /* STUB: not implemented */; }

/* Return a string description of the given error */
inline const char *
http_errno_description(enum http_errno err) { __builtin_trap() /* STUB: not implemented */; }

/* Checks if this is the final chunk of the body. */
inline int
http_body_is_final(const struct http_parser *parser) { __builtin_trap() /* STUB: not implemented */; }

/* Change the maximum header size provided at compile time. */
inline void
http_parser_set_max_header_size(uint32_t size) { __builtin_trap() /* STUB: not implemented */; }

#undef CROW_HTTP_ERRNO_MAP
#undef CROW_SET_ERRNO
#undef CROW_CALLBACK_NOTIFY_
#undef CROW_CALLBACK_NOTIFY
#undef CROW_CALLBACK_NOTIFY_NOADVANCE
#undef CROW_CALLBACK_DATA_
#undef CROW_CALLBACK_DATA
#undef CROW_CALLBACK_DATA_NOADVANCE
#undef CROW_MARK
#undef CROW_PROXY_CONNECTION
#undef CROW_CONNECTION
#undef CROW_CONTENT_LENGTH
#undef CROW_TRANSFER_ENCODING
#undef CROW_UPGRADE
#undef CROW_CHUNKED
#undef CROW_KEEP_ALIVE
#undef CROW_CLOSE
#undef CROW_PARSING_HEADER
#undef CROW_LOWER
#undef CROW_IS_ALPHA
#undef CROW_IS_NUM
#undef CROW_IS_ALPHANUM
//#undef CROW_IS_HEX
#undef CROW_IS_MARK
#undef CROW_IS_USERINFO_CHAR
#undef CROW_TOKEN
#undef CROW_IS_URL_CHAR
//#undef CROW_IS_HOST_CHAR
#undef CROW_STRICT_CHECK

}

// clang-format on

#ifdef CROW_USE_BOOST
#include <boost/asio.hpp>
#include <boost/asio/basic_waitable_timer.hpp>
#else
#ifndef ASIO_STANDALONE
#define ASIO_STANDALONE
#endif
#include <asio.hpp>
#include <asio/basic_waitable_timer.hpp>
#endif

#include <chrono>
#include <functional>
#include <map>
#include <vector>

namespace crow {
#ifdef CROW_USE_BOOST
namespace asio = boost::asio;
using error_code = boost::system::error_code;
#else
using error_code = asio::error_code;
#endif
namespace detail {

/// A class for scheduling functions to be called after a specific
/// amount of ticks. Ther tick length can  be handed over in constructor,
/// the default tick length is equal to 1 second.
class task_timer {
public:
  using task_type = std::function<void()>;
  using identifier_type = size_t;

private:
  using clock_type = std::chrono::steady_clock;
  using time_type = clock_type::time_point;

public:
  task_timer(
      asio::io_context &io_context,
      const std::chrono::milliseconds tick_length = std::chrono::seconds(1))
      : io_context_(io_context), timer_(io_context_),
        tick_length_ms_(tick_length) { __builtin_trap() /* STUB: not implemented */; }

  ~task_timer() { __builtin_trap() /* STUB: not implemented */; }

  /// Cancel the scheduling of the given task
  ///
  /// \param identifier_type task identifier of the task to cancel.
  void cancel(identifier_type id) { __builtin_trap() /* STUB: not implemented */; }

  /// Schedule the given task to be executed after the default amount
  /// of ticks.

  ///
  /// \return identifier_type Used to cancel the thread.
  /// It is not bound to this task_timer instance and in some cases
  /// could lead to undefined behavior if used with other task_timer
  /// objects or after the task has been successfully executed.
  identifier_type schedule(const task_type &task) { __builtin_trap() /* STUB: not implemented */; }

  /// Schedule the given task to be executed after the given time.

  ///
  /// \param timeout The amount of ticks to wait before execution.
  ///
  /// \return identifier_type Used to cancel the thread.
  /// It is not bound to this task_timer instance and in some cases
  /// could lead to undefined behavior if used with other task_timer
  /// objects or after the task has been successfully executed.
  identifier_type schedule(const task_type &task, uint8_t timeout) { __builtin_trap() /* STUB: not implemented */; }

  /// Set the default timeout for this task_timer instance.
  /// (Default: 5)

  ///
  /// \param timeout The amount of ticks to wait before
  /// execution.
  /// For tick length \see tick_length_ms_
  void set_default_timeout(uint8_t timeout) { __builtin_trap() /* STUB: not implemented */; }

  /// Get the default timeout. (Default: 5)
  uint8_t get_default_timeout() const { __builtin_trap() /* STUB: not implemented */; }

  /// returns the length of one tick.
  std::chrono::milliseconds get_tick_length() const { __builtin_trap() /* STUB: not implemented */; }

private:
  void process_tasks() { __builtin_trap() /* STUB: not implemented */; }

  void tick_handler(const error_code &ec) { __builtin_trap() /* STUB: not implemented */; }

private:
  asio::io_context &io_context_;
  asio::basic_waitable_timer<clock_type> timer_;
  std::map<identifier_type, std::pair<time_type, task_type>> tasks_;

  // A continuously increasing number to be issued to threads to
  // identify them. If no tasks are scheduled, it will be reset to 0.
  identifier_type highest_id_{0};
  std::chrono::milliseconds tick_length_ms_;
  uint8_t default_timeout_{5};
};
} // namespace detail
} // namespace crow

#ifdef CROW_USE_BOOST
#include <boost/asio.hpp>
#else
#ifndef ASIO_STANDALONE
#define ASIO_STANDALONE
#endif
#include <asio.hpp>
#endif

namespace crow // NOTE: Already documented in "crow/app.h"
{
#ifdef CROW_USE_BOOST
namespace asio = boost::asio;
#endif

/// Find and return the value associated with the key. (returns an empty string
/// if nothing is found)
inline const std::string &get_header_value(const ci_map &headers,
                                           const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

/// An HTTP request.
struct request {
  HTTPMethod method;
  std::string raw_url; ///< The full URL containing the `?` and URL parameters.
  std::string url;     ///< The endpoint without any parameters.
  query_string url_params; ///< The parameters associated with the request.
                           ///< (everything after the `?` in the URL)
  ci_map headers;
  std::string body;
  std::string
      remote_ip_address; ///< The IP address from which the request was sent.
  unsigned char http_ver_major, http_ver_minor;
  bool keep_alive, ///< Whether or not the server should send a `connection:
                   ///< Keep-Alive` header to the client.
      close_connection, ///< Whether or not the server should shut down the TCP
                        ///< connection once a response is sent.
      upgrade; ///< Whether or noth the server should change the HTTP connection
               ///< to a different connection.

  void *middleware_context{};
  void *middleware_container{};
  asio::io_context *io_context{};

  /// Construct an empty request. (sets the method to `GET`)
  request() : method(HTTPMethod::Get) { __builtin_trap() /* STUB: not implemented */; }

  /// Construct a request with all values assigned.
  request(HTTPMethod method_, std::string raw_url_, std::string url_,
          query_string url_params_, ci_map headers_, std::string body_,
          unsigned char http_major, unsigned char http_minor,
          bool has_keep_alive, bool has_close_connection, bool is_upgrade)
      : method(method_), raw_url(std::move(raw_url_)), url(std::move(url_)),
        url_params(std::move(url_params_)), headers(std::move(headers_)),
        body(std::move(body_)), http_ver_major(http_major),
        http_ver_minor(http_minor), keep_alive(has_keep_alive),
        close_connection(has_close_connection), upgrade(is_upgrade) { __builtin_trap() /* STUB: not implemented */; }

  void add_header(std::string key, std::string value) { __builtin_trap() /* STUB: not implemented */; }

  const std::string &get_header_value(const std::string &key) const { __builtin_trap() /* STUB: not implemented */; }

  bool check_version(unsigned char major, unsigned char minor) const { __builtin_trap() /* STUB: not implemented */; }

  /// Get the body as parameters in QS format.

  ///
  /// This is meant to be used with requests of type
  /// "application/x-www-form-urlencoded"
  const query_string get_body_params() const { __builtin_trap() /* STUB: not implemented */; }

  /// Send data to whoever made this request with a completion handler and
  /// return immediately.
  template <typename CompletionHandler> void post(CompletionHandler handler) { __builtin_trap() /* STUB: not implemented */; }

  /// Send data to whoever made this request with a completion handler.
  template <typename CompletionHandler>
  void dispatch(CompletionHandler handler) { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace crow

#include <algorithm>
#include <string>
#include <unordered_map>

namespace crow {
/// A wrapper for `nodejs/http-parser`.

///
/// Used to generate a \ref crow.request from the TCP socket buffer.
template <typename Handler> struct HTTPParser : public http_parser {
  static int on_message_begin(http_parser *) { __builtin_trap() /* STUB: not implemented */; }
  static int on_method(http_parser *self_) { __builtin_trap() /* STUB: not implemented */; }
  static int on_url(http_parser *self_, const char *at, size_t length) { __builtin_trap() /* STUB: not implemented */; }
  static int on_header_field(http_parser *self_, const char *at,
                             size_t length) { __builtin_trap() /* STUB: not implemented */; }
  static int on_header_value(http_parser *self_, const char *at,
                             size_t length) { __builtin_trap() /* STUB: not implemented */; }
  static int on_headers_complete(http_parser *self_) { __builtin_trap() /* STUB: not implemented */; }
  static int on_body(http_parser *self_, const char *at, size_t length) { __builtin_trap() /* STUB: not implemented */; }
  static int on_message_complete(http_parser *self_) { __builtin_trap() /* STUB: not implemented */; }
  HTTPParser(Handler *handler) : http_parser(), handler_(handler) { __builtin_trap() /* STUB: not implemented */; }

  // return false on error
  /// Parse a buffer into the different sections of an HTTP request.
  bool feed(const char *buffer, int length) { __builtin_trap() /* STUB: not implemented */; }

  bool done() { __builtin_trap() /* STUB: not implemented */; }

  void clear() { __builtin_trap() /* STUB: not implemented */; }

  inline void process_url() { __builtin_trap() /* STUB: not implemented */; }

  inline void process_header() { __builtin_trap() /* STUB: not implemented */; }

  inline void process_message() { __builtin_trap() /* STUB: not implemented */; }

  inline void set_connection_parameters() { __builtin_trap() /* STUB: not implemented */; }

  /// The final request that this parser outputs.
  ///
  /// Data parsed is put directly into this object as soon as the related
  /// callback returns. (e.g. the request will have the cooorect method as soon
  /// as on_method() returns)
  request req;

private:
  int header_building_state = 0;
  bool message_complete = false;
  std::string header_field;
  std::string header_value;

  Handler *handler_; ///< This is currently an HTTP connection object (\ref
                     ///< crow.Connection).
};
} // namespace crow

#undef CROW_NEW_MESSAGE
#undef CROW_start_state

/**
 * \file crow/mustache.h
 * \brief This file includes the definition of the crow::mustache
 * namespace and its members.
 */

#include <fstream>
#include <functional>
#include <iterator>
#include <string>
#include <vector>

namespace crow // NOTE: Already documented in "crow/app.h"
{
/**
 * \namespace crow::mustache
 * \brief In this namespace is defined most of the functions and
 * classes related to template rendering.
 *
 * If you are here you might want to read these functions and
 * classes:
 *
 * - \ref template_t
 * - \ref load_text
 * - \ref load_text_unsafe
 * - \ref load
 * - \ref load_unsafe
 *
 * As name suggest, crow uses
 * [mustache](https://en.wikipedia.org/wiki/Mustache_(template_system)) as main
 * template rendering system.
 *
 * You may be interested in taking a look at the [Templating guide
 * page](https://crowcpp.org/master/guides/templating/).
 */
namespace mustache {
using context = json::wvalue;

template_t load(const std::string &filename);

/**
 * \class invalid_template_exception
 * \brief Represents compilation error of an template. Throwed
 * specially at mustache compile time.
 */
class invalid_template_exception : public std::exception {
public:
  invalid_template_exception(const std::string &msg_)
      : msg("crow::mustache error: " + msg_) { __builtin_trap() /* STUB: not implemented */; }
  virtual const char *what() const throw() override { __builtin_trap() /* STUB: not implemented */; }
  std::string msg;
};

/**
 * \struct rendered_template
 * \brief Returned object after call the
 * \ref template_t::render() method. Its intended to be
 * returned during a **rule declaration**.
 *
 * \see \ref CROW_ROUTE
 * \see \ref CROW_BP_ROUTE
 */
struct rendered_template : returnable {
  rendered_template() : returnable("text/html") { __builtin_trap() /* STUB: not implemented */; }

  rendered_template(std::string &body)
      : returnable("text/html"), body_(std::move(body)) { __builtin_trap() /* STUB: not implemented */; }

  std::string body_;

  std::string dump() const override { __builtin_trap() /* STUB: not implemented */; }
};

/**
 * \enum ActionType
 * \brief Used in \ref Action to represent different parsing
 * behaviors.
 *
 * \see \ref Action
 */
enum class ActionType {
  Ignore,
  Tag,
  UnescapeTag,
  OpenBlock,
  CloseBlock,
  ElseBlock,
  Partial,
};

/**
 * \struct Action
 * \brief Used during mustache template compilation to
 * represent parsing actions.
 *
 * \see \ref compile
 * \see \ref template_t
 */
struct Action {
  bool has_end_match;
  char tag_char;
  int start;
  int end;
  int pos;
  ActionType t;

  Action(char tag_char_, ActionType t_, size_t start_, size_t end_,
         size_t pos_ = 0)
      : has_end_match(false), tag_char(tag_char_),
        start(static_cast<int>(start_)), end(static_cast<int>(end_)),
        pos(static_cast<int>(pos_)), t(t_) { __builtin_trap() /* STUB: not implemented */; }

  bool missing_end_pair() const { __builtin_trap() /* STUB: not implemented */; }
};

/**
 * \class template_t
 * \brief Compiled mustache template object.
 *
 * \warning Use \ref compile instead.
 */
class template_t {
public:
  template_t(std::string body) : body_(std::move(body)) { __builtin_trap() /* STUB: not implemented */; }

private:
  std::string tag_name(const Action &action) const { __builtin_trap() /* STUB: not implemented */; }
  auto find_context(const std::string &name,
                    const std::vector<const context *> &stack,
                    bool shouldUseOnlyFirstStackValue = false) const
      -> std::pair<bool, const context &> { __builtin_trap() /* STUB: not implemented */; }

  void escape(const std::string &in, std::string &out) const { __builtin_trap() /* STUB: not implemented */; }

  bool isTagInsideObjectBlock(const int &current,
                              const std::vector<const context *> &stack) const { __builtin_trap() /* STUB: not implemented */; }

  void render_internal(int actionBegin, int actionEnd,
                       std::vector<const context *> &stack, std::string &out,
                       int indent) const { __builtin_trap() /* STUB: not implemented */; }
  void render_fragment(const std::pair<int, int> fragment, int indent,
                       std::string &out) const { __builtin_trap() /* STUB: not implemented */; }

public:
  /// Output a returnable template from this mustache template
  rendered_template render() const { __builtin_trap() /* STUB: not implemented */; }

  /// Apply the values from the context provided and output a returnable
  /// template from this mustache template
  rendered_template render(const context &ctx) const { __builtin_trap() /* STUB: not implemented */; }

  /// Apply the values from the context provided and output a returnable
  /// template from this mustache template
  rendered_template render(const context &&ctx) const { __builtin_trap() /* STUB: not implemented */; }

  /// Output a returnable template from this mustache template
  std::string render_string() const { __builtin_trap() /* STUB: not implemented */; }

  /// Apply the values from the context provided and output a returnable
  /// template from this mustache template
  std::string render_string(const context &ctx) const { __builtin_trap() /* STUB: not implemented */; }

private:
  void parse() { __builtin_trap() /* STUB: not implemented */; }

  std::vector<std::pair<int, int>> fragments_;
  std::vector<Action> actions_;
  std::string body_;
};

/// \brief The function that compiles a source into a mustache
/// template.
inline template_t compile(const std::string &body) { __builtin_trap() /* STUB: not implemented */; }

namespace detail {
inline std::string &get_template_base_directory_ref() { __builtin_trap() /* STUB: not implemented */; }

/// A base directory not related to any blueprint
inline std::string &get_global_template_base_directory_ref() { __builtin_trap() /* STUB: not implemented */; }
} // namespace detail

/// \brief The default way that \ref load, \ref load_unsafe,
/// \ref load_text and \ref load_text_unsafe use to read the
/// contents of a file.
inline std::string default_loader(const std::string &filename) { __builtin_trap() /* STUB: not implemented */; }

namespace detail {
inline std::function<std::string(std::string)> &get_loader_ref() { __builtin_trap() /* STUB: not implemented */; }
} // namespace detail

/// \brief Defines the templates directory path at **route
/// level**. By default is `templates/`.
inline void set_base(const std::string &path) { __builtin_trap() /* STUB: not implemented */; }

/// \brief Defines the templates directory path at **global
/// level**. By default is `templates/`.
inline void set_global_base(const std::string &path) { __builtin_trap() /* STUB: not implemented */; }

/// \brief Change the way that \ref load, \ref load_unsafe,
/// \ref load_text and \ref load_text_unsafe reads a file.
///
/// By default, the previously mentioned functions load files
/// using \ref default_loader, that only reads a file and
/// returns a std::string.
inline void set_loader(std::function<std::string(std::string)> loader) { __builtin_trap() /* STUB: not implemented */; }

/// \brief Open, read and sanitize a file but returns a
/// std::string without a previous rendering process.
///
/// Except for the **sanitize process** this function does the
/// almost the same thing that \ref load_text_unsafe.
inline std::string load_text(const std::string &filename) { __builtin_trap() /* STUB: not implemented */; }

/// \brief Open and read a file but returns a std::string
/// without a previous rendering process.
///
/// This function is more like a helper to reduce code like
/// this...
///
/// ```cpp
/// std::ifstream file("home.html");
/// return std::string({std::istreambuf_iterator<char>(file),
/// std::istreambuf_iterator<char>()});
/// ```
///
/// ... Into this...
///
/// ```cpp
/// return load("home.html");
/// ```
///
/// \warning Usually \ref load_text is more recommended to use
/// instead because it may prevent some [XSS
/// Attacks](https://en.wikipedia.org/wiki/Cross-site_scripting).
/// **Never blindly trust your users!**
inline std::string load_text_unsafe(const std::string &filename) { __builtin_trap() /* STUB: not implemented */; }

/// \brief Open, read and renders a file using a mustache
/// compiler. It also sanitize the input before compilation.
inline template_t load(const std::string &filename) { __builtin_trap() /* STUB: not implemented */; }

/// \brief Open, read and renders a file using a mustache
/// compiler. But it **do not** sanitize the input before
/// compilation.
///
/// \warning Usually \ref load is more recommended to use
/// instead because it may prevent some [XSS
/// Attacks](https://en.wikipedia.org/wiki/Cross-site_scripting).
/// **Never blindly trust your users!**
inline template_t load_unsafe(const std::string &filename) { __builtin_trap() /* STUB: not implemented */; }
} // namespace mustache
} // namespace crow

#include <stdexcept>

namespace crow {
struct bad_request : public std::runtime_error {
  bad_request(const std::string &what_arg) : std::runtime_error(what_arg) { __builtin_trap() /* STUB: not implemented */; }

  bad_request(const char *what_arg) : std::runtime_error(what_arg) { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace crow

#include <sstream>
#include <string>
#include <vector>

namespace crow {

/// Encapsulates anything related to processing and organizing `multipart/xyz`
/// messages
namespace multipart {

const std::string dd = "--";

/// The first part in a section, contains metadata about the part
struct header {
  std::string value; ///< The first part of the header, usually `Content-Type`
                     ///< or `Content-Disposition`
  std::unordered_map<std::string, std::string>
      params; ///< The parameters of the header, come after the `value`

  operator int() const { __builtin_trap() /* STUB: not implemented */; } ///< Returns \ref value as integer
  operator double() const { __builtin_trap() /* STUB: not implemented */; } ///< Returns \ref value as double
};

/// Multipart header map (key is header key).
using mph_map =
    std::unordered_multimap<std::string, header, ci_hash, ci_key_eq>;

/// Find and return the value object associated with the key. (returns an empty
/// class if nothing is found)
template <typename O, typename T>
inline const O &get_header_value_object(const T &headers,
                                        const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

/// Same as \ref get_header_value_object() but for \ref multipart.header
template <typename T>
inline const header &get_header_object(const T &headers,
                                       const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

/// One part of the multipart message

///
/// It is usually separated from other sections by a `boundary`
struct part {
  mph_map headers;  ///< (optional) The first part before the data, Contains
                    ///< information regarding the type of data and encoding
  std::string body; ///< The actual data in the part

  operator int() const { __builtin_trap() /* STUB: not implemented */; } ///< Returns \ref body as integer
  operator double() const { __builtin_trap() /* STUB: not implemented */; } ///< Returns \ref body as double

  const header &get_header_object(const std::string &key) const { __builtin_trap() /* STUB: not implemented */; }
};

/// Multipart map (key is the name parameter).
using mp_map = std::unordered_multimap<std::string, part, ci_hash, ci_key_eq>;

/// The parsed multipart request/response
struct message : public returnable {
  ci_map headers;       ///< The request/response headers
  std::string boundary; ///< The text boundary that separates different `parts`
  std::vector<part> parts; ///< The individual parts of the message
  mp_map part_map; ///< The individual parts of the message, organized in a map
                   ///< with the `name` header parameter being the key

  const std::string &get_header_value(const std::string &key) const { __builtin_trap() /* STUB: not implemented */; }

  part get_part_by_name(const std::string &name) { __builtin_trap() /* STUB: not implemented */; }

  /// Represent all parts as a string (**does not include message headers**)
  std::string dump() const override { __builtin_trap() /* STUB: not implemented */; }

  /// Represent an individual part as a string
  std::string dump(int part_) const { __builtin_trap() /* STUB: not implemented */; }

  /// Default constructor using default values
  message(const ci_map &headers_, const std::string &boundary_,
          const std::vector<part> &sections)
      : returnable("multipart/form-data; boundary=CROW-BOUNDARY"),
        headers(headers_), boundary(boundary_), parts(sections) { __builtin_trap() /* STUB: not implemented */; }

  /// Create a multipart message from a request data
  explicit message(const request &req)
      : returnable("multipart/form-data; boundary=CROW-BOUNDARY"),
        headers(req.headers),
        boundary(get_boundary(get_header_value("Content-Type"))) { __builtin_trap() /* STUB: not implemented */; }

private:
  std::string get_boundary(const std::string &header) const { __builtin_trap() /* STUB: not implemented */; }

  void parse_body(std::string body) { __builtin_trap() /* STUB: not implemented */; }

  part parse_section(std::string &section) { __builtin_trap() /* STUB: not implemented */; }

  void parse_section_head(std::string &lines, part &part) { __builtin_trap() /* STUB: not implemented */; }

  inline std::string trim(std::string &string, const char &excess = '"') const { __builtin_trap() /* STUB: not implemented */; }

  inline std::string pad(std::string &string, const char &padding = '"') const { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace multipart
} // namespace crow

#include <charconv>
#include <sstream>
#include <string>
#include <string_view>
#include <vector>

// for crow::multipart::dd

namespace crow {

/// Encapsulates anything related to processing and organizing `multipart/xyz`
/// messages
namespace multipart {
/// The first part in a section, contains metadata about the part
struct header_view {
  std::string_view value; ///< The first part of the header, usually
                          ///< `Content-Type` or `Content-Disposition`
  std::unordered_map<std::string_view, std::string_view>
      params; ///< The parameters of the header, come after the `value`

  /// Returns \ref value as integer
  operator int() const { __builtin_trap() /* STUB: not implemented */; }

  /// Returns \ref value as double
  operator double() const { __builtin_trap() /* STUB: not implemented */; }
};

/// Multipart header map (key is header key).
using mph_view_map =
    std::unordered_multimap<std::string_view, header_view, ci_hash, ci_key_eq>;

/// Finds and returns the header with the specified key. (returns an empty
/// header if nothing is found)
inline const header_view &get_header_object(const mph_view_map &headers,
                                            const std::string_view key) { __builtin_trap() /* STUB: not implemented */; }

/// String padded with the specified padding (double quotes by default)
struct padded {
  std::string_view value;   ///< String to pad
  const char padding = '"'; ///< Padding to use

  /// Outputs padded value to the stream
  friend std::ostream &operator<<(std::ostream &stream, const padded value_) { __builtin_trap() /* STUB: not implemented */; }
};

/// One part of the multipart message

///
/// It is usually separated from other sections by a `boundary`
struct part_view {
  mph_view_map headers; ///< (optional) The first part before the data, Contains
                        ///< information regarding the type of data and encoding
  std::string_view body; ///< The actual data in the part

  /// Returns \ref body as integer
  operator int() const { __builtin_trap() /* STUB: not implemented */; }

  /// Returns \ref body as double
  operator double() const { __builtin_trap() /* STUB: not implemented */; }

  const header_view &get_header_object(const std::string_view key) const { __builtin_trap() /* STUB: not implemented */; }

  friend std::ostream &operator<<(std::ostream &stream, const part_view &part) { __builtin_trap() /* STUB: not implemented */; }
};

/// Multipart map (key is the name parameter).
using mp_view_map =
    std::unordered_multimap<std::string_view, part_view, ci_hash, ci_key_eq>;

/// The parsed multipart request/response
struct message_view {
  std::reference_wrapper<const ci_map>
      headers;          ///< The request/response headers
  std::string boundary; ///< The text boundary that separates different `parts`
  std::vector<part_view> parts; ///< The individual parts of the message
  mp_view_map part_map; ///< The individual parts of the message, organized in a
                        ///< map with the `name` header parameter being the key

  const std::string &get_header_value(const std::string &key) const { __builtin_trap() /* STUB: not implemented */; }

  part_view get_part_by_name(const std::string_view name) { __builtin_trap() /* STUB: not implemented */; }

  friend std::ostream &operator<<(std::ostream &stream,
                                  const message_view message) { __builtin_trap() /* STUB: not implemented */; }

  /// Represent all parts as a string (**does not include message headers**)
  std::string dump() const { __builtin_trap() /* STUB: not implemented */; }

  /// Represent an individual part as a string
  std::string dump(int part_) const { __builtin_trap() /* STUB: not implemented */; }

  /// Default constructor using default values
  message_view(const ci_map &headers_, const std::string &boundary_,
               const std::vector<part_view> &sections)
      : headers(headers_), boundary(boundary_), parts(sections) { __builtin_trap() /* STUB: not implemented */; }

  /// Create a multipart message from a request data
  explicit message_view(const request &req)
      : headers(req.headers),
        boundary(get_boundary(get_header_value("Content-Type"))) { __builtin_trap() /* STUB: not implemented */; }

private:
  std::string_view get_boundary(const std::string_view header) const { __builtin_trap() /* STUB: not implemented */; }

  void parse_body(std::string_view body) { __builtin_trap() /* STUB: not implemented */; }

  part_view parse_section(std::string_view section) { __builtin_trap() /* STUB: not implemented */; }

  mph_view_map parse_section_head(std::string_view lines) { __builtin_trap() /* STUB: not implemented */; }

  inline std::string_view trim(const std::string_view string,
                               const char excess = '"') const { __builtin_trap() /* STUB: not implemented */; }
};
} // namespace multipart
} // namespace crow

#include <fstream>
#include <ios>
#include <sstream>
#include <string>
#include <unordered_map>
// S_ISREG is not defined for windows
// This defines it like suggested in https://stackoverflow.com/a/62371749
#if defined(_MSC_VER)
#define _CRT_INTERNAL_NONSTDC_NAMES 1
#endif
#include <sys/stat.h>
#if !defined(S_ISREG) && defined(S_IFMT) && defined(S_IFREG)
#define S_ISREG(m) (((m) & S_IFMT) == S_IFREG)
#endif

namespace crow {
template <typename Adaptor, typename Handler, typename... Middlewares>
class Connection;

namespace websocket {
template <typename Adaptor, typename Handler> class Connection;
}

class Router;

/// HTTP response
struct response {
  template <typename Adaptor, typename Handler, typename... Middlewares>
  friend class crow::Connection;

  template <typename Adaptor, typename Handler>
  friend class websocket::Connection;

  friend class Router;

  int code{200};    ///< The Status code for the response.
  std::string body; ///< The actual payload containing the response data.
  ci_map headers;   ///< HTTP headers.

#ifdef CROW_ENABLE_COMPRESSION
  bool compressed = true; ///< If compression is enabled and this is false, the
                          ///< individual response will not be compressed.
#endif
  bool skip_body = false; ///< Whether this is a response to a HEAD request.
  bool manual_length_header = false; ///< Whether Crow should automatically add
                                     ///< a "Content-Length" header.

  /// Set the value of an existing header in the response.
  void set_header(std::string key, std::string value) { __builtin_trap() /* STUB: not implemented */; }

  /// Add a new header to the response.
  void add_header(std::string key, std::string value) { __builtin_trap() /* STUB: not implemented */; }

  const std::string &get_header_value(const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

  // naive validation of a mime-type string
  static bool validate_mime_type(const std::string &candidate) noexcept { __builtin_trap() /* STUB: not implemented */; }

  // Find the mime type from the content type either by lookup,
  // or by the content type itself, if it is a valid a mime type.
  // Defaults to text/plain.
  static std::string get_mime_type(const std::string &contentType) { __builtin_trap() /* STUB: not implemented */; }

  // clang-format off
        response() { __builtin_trap() /* STUB: not implemented */; }
        explicit response(int code_) : code(code_) { __builtin_trap() /* STUB: not implemented */; }
        response(std::string body_) : body(std::move(body_)) { __builtin_trap() /* STUB: not implemented */; }
        response(int code_, std::string body_) : code(code_), body(std::move(body_)) { __builtin_trap() /* STUB: not implemented */; }
  // clang-format on
  response(returnable &&value) { __builtin_trap() /* STUB: not implemented */; }
  response(returnable &value) { __builtin_trap() /* STUB: not implemented */; }
  response(int code_, returnable &value) : code(code_) { __builtin_trap() /* STUB: not implemented */; }
  response(int code_, returnable &&value) : code(code_), body(value.dump()) { __builtin_trap() /* STUB: not implemented */; }

  response(response &&r) { __builtin_trap() /* STUB: not implemented */; }

  response(std::string contentType, std::string body_)
      : body(std::move(body_)) { __builtin_trap() /* STUB: not implemented */; }

  response(int code_, std::string contentType, std::string body_)
      : code(code_), body(std::move(body_)) { __builtin_trap() /* STUB: not implemented */; }

  response &operator=(const response &r) = delete;

  response &operator=(response &&r) noexcept { __builtin_trap() /* STUB: not implemented */; }

  /// Check if the response has completed (whether response.end() has been
  /// called)
  bool is_completed() const noexcept { __builtin_trap() /* STUB: not implemented */; }

  void clear() { __builtin_trap() /* STUB: not implemented */; }

  /// Return a "Temporary Redirect" response.

  ///
  /// Location can either be a route or a full URL.
  void redirect(const std::string &location) { __builtin_trap() /* STUB: not implemented */; }

  /// Return a "Permanent Redirect" response.

  ///
  /// Location can either be a route or a full URL.
  void redirect_perm(const std::string &location) { __builtin_trap() /* STUB: not implemented */; }

  /// Return a "Found (Moved Temporarily)" response.

  ///
  /// Location can either be a route or a full URL.
  void moved(const std::string &location) { __builtin_trap() /* STUB: not implemented */; }

  /// Return a "Moved Permanently" response.

  ///
  /// Location can either be a route or a full URL.
  void moved_perm(const std::string &location) { __builtin_trap() /* STUB: not implemented */; }

  void write(const std::string &body_part) { __builtin_trap() /* STUB: not implemented */; }

  /// Set the response completion flag and call the handler (to send the
  /// response).
  void end() { __builtin_trap() /* STUB: not implemented */; }

  /// Same as end() except it adds a body part right before ending.
  void end(const std::string &body_part) { __builtin_trap() /* STUB: not implemented */; }

  /// Check if the connection is still alive (usually by checking the socket
  /// status).
  bool is_alive() { __builtin_trap() /* STUB: not implemented */; }

  /// Check whether the response has a static file defined.
  bool is_static_type() { __builtin_trap() /* STUB: not implemented */; }

  /// This constains metadata (coming from the `stat` command) related to any
  /// static files associated with this response.

  ///
  /// Either a static file or a string body can be returned as 1 response.
  struct static_file_info {
    std::string path = "";
    struct stat statbuf;
    int statResult;
  };

  /// Return a static file as the response body, the content_type may be
  /// specified explicitly.
  void set_static_file_info(std::string path, std::string content_type = "") { __builtin_trap() /* STUB: not implemented */; }

  /// Return a static file as the response body without sanitizing the path (use
  /// set_static_file_info instead), the content_type may be specified
  /// explicitly.
  void set_static_file_info_unsafe(std::string path,
                                   std::string content_type = "") { __builtin_trap() /* STUB: not implemented */; }

private:
  void write_header_into_buffer(std::vector<asio::const_buffer> &buffers,
                                std::string &content_length_buffer,
                                bool add_keep_alive,
                                const std::string &server_name) { __builtin_trap() /* STUB: not implemented */; }

  bool completed_{};
  std::function<void()> complete_request_handler_;
  std::function<bool()> is_alive_helper_;
  static_file_info file_info;
};
} // namespace crow

#include <iomanip>
#include <memory>

namespace crow {
// Any middleware requires following 3 members:

// struct context;
//      storing data for the middleware; can be read from another middleware or
//      handlers

// before_handle
//      called before handling the request.
//      if res.end() is called, the operation is halted.
//      (still call after_handle of this middleware)
//      2 signatures:
//      void before_handle(request& req, response& res, context& ctx)
//          if you only need to access this middlewares context.
//      template <typename AllContext>
//      void before_handle(request& req, response& res, context& ctx,
//      AllContext& all_ctx)
//          you can access another middlewares' context by calling
//          `all_ctx.template get<MW>()' ctx == all_ctx.template
//          get<CurrentMiddleware>()

// after_handle
//      called after handling the request.
//      void after_handle(request& req, response& res, context& ctx)
//      template <typename AllContext>
//      void after_handle(request& req, response& res, context& ctx, AllContext&
//      all_ctx)

struct CookieParser {
  // Cookie stores key, value and attributes
  struct Cookie {
    enum class SameSitePolicy { Strict, Lax, None };

    template <typename U> Cookie(const std::string &key, U &&value) : Cookie() { __builtin_trap() /* STUB: not implemented */; }

    Cookie(const std::string &key) : Cookie(key, "") { __builtin_trap() /* STUB: not implemented */; }

    // format cookie to HTTP header format
    std::string dump() const { __builtin_trap() /* STUB: not implemented */; }

    const std::string &name() { __builtin_trap() /* STUB: not implemented */; }

    template <typename U> Cookie &value(U &&value) { __builtin_trap() /* STUB: not implemented */; }

    // Expires attribute
    Cookie &expires(const std::tm &time) { __builtin_trap() /* STUB: not implemented */; }

    // Max-Age attribute
    Cookie &max_age(long long seconds) { __builtin_trap() /* STUB: not implemented */; }

    // Domain attribute
    Cookie &domain(const std::string &name) { __builtin_trap() /* STUB: not implemented */; }

    // Path attribute
    Cookie &path(const std::string &path) { __builtin_trap() /* STUB: not implemented */; }

    // Secured attribute
    Cookie &secure() { __builtin_trap() /* STUB: not implemented */; }

    // HttpOnly attribute
    Cookie &httponly() { __builtin_trap() /* STUB: not implemented */; }

    // SameSite attribute
    Cookie &same_site(SameSitePolicy ssp) { __builtin_trap() /* STUB: not implemented */; }

    Cookie(const Cookie &c)
        : key_(c.key_), value_(c.value_), domain_(c.domain_), path_(c.path_),
          secure_(c.secure_), httponly_(c.httponly_) { __builtin_trap() /* STUB: not implemented */; }

  private:
    Cookie() = default;

    static void dumpString(std::stringstream &ss, bool cond, const char *prefix,
                           const std::string &value = "") { __builtin_trap() /* STUB: not implemented */; }

  private:
    std::string key_;
    std::string value_;
    std::unique_ptr<long long> max_age_{};
    std::string domain_ = "";
    std::string path_ = "";
    bool secure_ = false;
    bool httponly_ = false;
    std::unique_ptr<std::tm> expires_at_{};
    std::unique_ptr<SameSitePolicy> same_site_{};

    static constexpr const char *DIVIDER = "; ";
  };

  struct context {
    std::unordered_map<std::string, std::string> jar;

    std::string get_cookie(const std::string &key) const { __builtin_trap() /* STUB: not implemented */; }

    template <typename U>
    Cookie &set_cookie(const std::string &key, U &&value) { __builtin_trap() /* STUB: not implemented */; }

    Cookie &set_cookie(Cookie cookie) { __builtin_trap() /* STUB: not implemented */; }

  private:
    friend struct CookieParser;
    std::vector<Cookie> cookies_to_add;
  };

  void before_handle(request &req, response &res, context &ctx) { __builtin_trap() /* STUB: not implemented */; }

  void after_handle(request & /*req*/, response &res, context &ctx) { __builtin_trap() /* STUB: not implemented */; }
};

/*
App<CookieParser, AnotherJarMW> app;
A B C
A::context
    int aa;

ctx1 : public A::context
ctx2 : public ctx1, public B::context
ctx3 : public ctx2, public C::context

C depends on A

C::handle
    context.aaa

App::context : private CookieParser::context, ...
{
    jar

}

SimpleApp
*/
} // namespace crow

namespace crow {

struct UTF8 {
  struct context {};

  void before_handle(request & /*req*/, response & /*res*/, context & /*ctx*/) { __builtin_trap() /* STUB: not implemented */; }

  void after_handle(request & /*req*/, response &res, context & /*ctx*/) { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace crow

#include <queue>
#include <set>
#include <unordered_map>
#include <unordered_set>

#include <cstdio>
#include <memory>
#include <mutex>
#include <string>

#include <fstream>
#include <sstream>

#include <chrono>
#include <functional>
#include <type_traits>

#include <variant>

namespace {
// convert all integer values to int64_t
template <typename T>
using wrap_integral_t =
    typename std::conditional<std::is_integral<T>::value &&
                                  !std::is_same<bool, T>::value
                                  // except for uint64_t because that could lead
                                  // to overflow on conversion
                                  && !std::is_same<uint64_t, T>::value,
                              int64_t, T>::type;

// convert char[]/char* to std::string
template <typename T>
using wrap_char_t = typename std::conditional<
    std::is_same<typename std::decay<T>::type, char *>::value, std::string,
    T>::type;

// Upgrade to correct type for multi_variant use
template <typename T> using wrap_mv_t = wrap_char_t<wrap_integral_t<T>>;
} // namespace

namespace crow {
namespace session {

using multi_value_types = black_magic::S<bool, int64_t, double, std::string>;

/// A multi_value is a safe variant wrapper with json conversion support
struct multi_value {
  json::wvalue json() const { __builtin_trap() /* STUB: not implemented */; }

  static multi_value from_json(const json::rvalue &);

  std::string string() const { __builtin_trap() /* STUB: not implemented */; }

  template <typename T, typename RT = wrap_mv_t<T>> RT get(const T &fallback) { __builtin_trap() /* STUB: not implemented */; }

  template <typename T, typename RT = wrap_mv_t<T>> void set(T val) { __builtin_trap() /* STUB: not implemented */; }

  typename multi_value_types::rebind<std::variant> v_;
};

inline multi_value multi_value::from_json(const json::rvalue &rv) { __builtin_trap() /* STUB: not implemented */; }

/// Expiration tracker keeps track of soonest-to-expire keys
struct ExpirationTracker {
  using DataPair = std::pair<uint64_t /*time*/, std::string /*key*/>;

  /// Add key with time to tracker.
  /// If the key is already present, it will be updated
  void add(std::string key, uint64_t time) { __builtin_trap() /* STUB: not implemented */; }

  void remove(const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

  /// Get expiration time of soonest-to-expire entry
  uint64_t peek_first() const { __builtin_trap() /* STUB: not implemented */; }

  std::string pop_first() { __builtin_trap() /* STUB: not implemented */; }

  using iterator = typename std::set<DataPair>::const_iterator;

  iterator begin() const { __builtin_trap() /* STUB: not implemented */; }

  iterator end() const { __builtin_trap() /* STUB: not implemented */; }

private:
  std::set<DataPair> queue_;
  std::unordered_map<std::string, uint64_t> times_;
};

/// CachedSessions are shared across requests
struct CachedSession {
  std::string session_id;
  std::string requested_session_id; // session hasn't been created yet, but a
                                    // key was requested

  std::unordered_map<std::string, multi_value> entries;
  std::unordered_set<std::string>
      dirty; // values that were changed after last load

  void *store_data;
  bool requested_refresh;

  // number of references held - used for correctly destroying the cache.
  // No need to be atomic, all SessionMiddleware accesses are synchronized
  int referrers;
  std::recursive_mutex mutex;
};
} // namespace session

// SessionMiddleware allows storing securely and easily small snippets of user
// information
template <typename Store> struct SessionMiddleware {
  using lock = std::scoped_lock<std::mutex>;
  using rc_lock = std::scoped_lock<std::recursive_mutex>;

  struct context {
    // Get a mutex for locking this session
    std::recursive_mutex &mutex() { __builtin_trap() /* STUB: not implemented */; }

    // Check whether this session is already present
    bool exists() { __builtin_trap() /* STUB: not implemented */; }

    // Get a value by key or fallback if it doesn't exist or is of another type
    template <typename F>
    auto get(const std::string &key, const F &fallback = F())
        // This trick lets the multi_value deduce the return type from the
        // fallback which allows both:
        //   context.get<std::string>("key")
        //   context.get("key", "") -> char[] is transformed into string by
        //   multivalue
        // to return a string
        -> decltype(std::declval<session::multi_value>().get<F>(
            std::declval<F>())) { __builtin_trap() /* STUB: not implemented */; }

    // Set a value by key
    template <typename T> void set(const std::string &key, T value) { __builtin_trap() /* STUB: not implemented */; }

    bool contains(const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

    // Atomically mutate a value with a function
    template <typename Func> void apply(const std::string &key, const Func &f) { __builtin_trap() /* STUB: not implemented */; }

    // Remove a value from the session
    void remove(const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

    // Format value by key as a string
    std::string string(const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

    // Get a list of keys present in session
    std::vector<std::string> keys() { __builtin_trap() /* STUB: not implemented */; }

    // Delay expiration by issuing another cookie with an updated expiration
    // time and notifying the store
    void refresh_expiration() { __builtin_trap() /* STUB: not implemented */; }

  private:
    friend struct SessionMiddleware;

    void check_node() { __builtin_trap() /* STUB: not implemented */; }

    std::shared_ptr<session::CachedSession> node;
  };

  template <typename... Ts>
  SessionMiddleware(CookieParser::Cookie cookie, int id_length, Ts... ts)
      : id_length_(id_length), cookie_(cookie), store_(std::forward<Ts>(ts)...),
        mutex_(new std::mutex{}) { __builtin_trap() /* STUB: not implemented */; }

  template <typename... Ts>
  SessionMiddleware(Ts... ts)
      : SessionMiddleware(
            CookieParser::Cookie("session").path("/").max_age(/*month*/ 30 *
                                                              24 * 60 * 60),
            /*id_length */ 20, // around 10^34 possible combinations, but small
                               // enough to fit into SSO
            std::forward<Ts>(ts)...) { __builtin_trap() /* STUB: not implemented */; }

  template <typename AllContext>
  void before_handle(request & /*req*/, response & /*res*/, context &ctx,
                     AllContext &all_ctx) { __builtin_trap() /* STUB: not implemented */; }

  template <typename AllContext>
  void after_handle(request & /*req*/, response & /*res*/, context &ctx,
                    AllContext &all_ctx) { __builtin_trap() /* STUB: not implemented */; }

private:
  std::string next_id() { __builtin_trap() /* STUB: not implemented */; }

  std::string load_id(const CookieParser::context &cookies) { __builtin_trap() /* STUB: not implemented */; }

  void store_id(CookieParser::context &cookies, const std::string &session_id) { __builtin_trap() /* STUB: not implemented */; }

private:
  int id_length_;

  // prototype for cookie
  CookieParser::Cookie cookie_;

  Store store_;

  // mutexes are immovable
  std::unique_ptr<std::mutex> mutex_;
  std::unordered_map<std::string, std::shared_ptr<session::CachedSession>>
      cache_;
};

/// InMemoryStore stores all entries in memory
struct InMemoryStore {
  // Load a value into the session cache.
  // A load is always followed by a save, no loads happen consecutively
  void load(session::CachedSession &cn) { __builtin_trap() /* STUB: not implemented */; }

  // Persist session data
  void save(session::CachedSession &cn) { __builtin_trap() /* STUB: not implemented */; }

  bool contains(const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

  std::unordered_map<std::string,
                     std::unordered_map<std::string, session::multi_value>>
      entries;
};

// FileStore stores all data as json files in a folder.
// Files are deleted after expiration. Expiration refreshes are automatically
// picked up.
struct FileStore {
  FileStore(const std::string &folder,
            uint64_t expiration_seconds = /*month*/ 30 * 24 * 60 * 60)
      : path_(folder), expiration_seconds_(expiration_seconds) { __builtin_trap() /* STUB: not implemented */; }

  ~FileStore() { __builtin_trap() /* STUB: not implemented */; }

  // Delete expired entries
  // At most 3 to prevent freezes
  void handle_expired() { __builtin_trap() /* STUB: not implemented */; }

  void load(session::CachedSession &cn) { __builtin_trap() /* STUB: not implemented */; }

  void save(session::CachedSession &cn) { __builtin_trap() /* STUB: not implemented */; }

  std::string get_filename(const std::string &key, bool suffix = true) { __builtin_trap() /* STUB: not implemented */; }

  bool contains(const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

  void evict(const std::string &key) { __builtin_trap() /* STUB: not implemented */; }

  uint64_t chrono_time() const { __builtin_trap() /* STUB: not implemented */; }

  std::string path_;
  uint64_t expiration_seconds_;
  session::ExpirationTracker expirations_;
};

} // namespace crow

#include <iostream>
#include <tuple>
#include <type_traits>
#include <utility>

namespace crow // NOTE: Already documented in "crow/app.h"
{

/// Local middleware should extend ILocalMiddleware
struct ILocalMiddleware {
  using call_global = std::false_type;
};

namespace detail {
template <typename MW> struct check_before_handle_arity_3_const {
  template <typename T,
            void (T::*)(request &, response &, typename MW::context &) const =
                &T::before_handle>
  struct get {};
};

template <typename MW> struct check_before_handle_arity_3 {
  template <typename T, void (T::*)(request &, response &,
                                    typename MW::context &) = &T::before_handle>
  struct get {};
};

template <typename MW> struct check_after_handle_arity_3_const {
  template <typename T,
            void (T::*)(request &, response &, typename MW::context &) const =
                &T::after_handle>
  struct get {};
};

template <typename MW> struct check_after_handle_arity_3 {
  template <typename T, void (T::*)(request &, response &,
                                    typename MW::context &) = &T::after_handle>
  struct get {};
};

template <typename MW> struct check_global_call_false {
  template <typename T, typename std::enable_if<T::call_global::value == false,
                                                bool>::type = true>
  struct get {};
};

template <typename T> struct is_before_handle_arity_3_impl {
  template <typename C>
  static std::true_type
  f(typename check_before_handle_arity_3_const<T>::template get<C> *);

  template <typename C>
  static std::true_type
  f(typename check_before_handle_arity_3<T>::template get<C> *);

  template <typename C> static std::false_type f(...);

public:
  static const bool value = decltype(f<T>(nullptr))::value;
};

template <typename T> struct is_after_handle_arity_3_impl {
  template <typename C>
  static std::true_type
  f(typename check_after_handle_arity_3_const<T>::template get<C> *);

  template <typename C>
  static std::true_type
  f(typename check_after_handle_arity_3<T>::template get<C> *);

  template <typename C> static std::false_type f(...);

public:
  static constexpr bool value = decltype(f<T>(nullptr))::value;
};

template <typename MW> struct is_middleware_global {
  template <typename C>
  static std::false_type
  f(typename check_global_call_false<MW>::template get<C> *);

  template <typename C> static std::true_type f(...);

  static const bool value = decltype(f<MW>(nullptr))::value;
};

template <typename MW, typename Context, typename ParentContext>
typename std::enable_if<!is_before_handle_arity_3_impl<MW>::value>::type
before_handler_call(MW &mw, request &req, response &res, Context &ctx,
                    ParentContext & /*parent_ctx*/) { __builtin_trap() /* STUB: not implemented */; }

template <typename MW, typename Context, typename ParentContext>
typename std::enable_if<is_before_handle_arity_3_impl<MW>::value>::type
before_handler_call(MW &mw, request &req, response &res, Context &ctx,
                    ParentContext & /*parent_ctx*/) { __builtin_trap() /* STUB: not implemented */; }

template <typename MW, typename Context, typename ParentContext>
typename std::enable_if<!is_after_handle_arity_3_impl<MW>::value>::type
after_handler_call(MW &mw, request &req, response &res, Context &ctx,
                   ParentContext & /*parent_ctx*/) { __builtin_trap() /* STUB: not implemented */; }

template <typename MW, typename Context, typename ParentContext>
typename std::enable_if<is_after_handle_arity_3_impl<MW>::value>::type
after_handler_call(MW &mw, request &req, response &res, Context &ctx,
                   ParentContext & /*parent_ctx*/) { __builtin_trap() /* STUB: not implemented */; }

template <typename CallCriteria, int N, typename Context, typename Container>
typename std::enable_if<
    (N <
     std::tuple_size<typename std::remove_reference<Container>::type>::value),
    bool>::type
middleware_call_helper(const CallCriteria &cc, Container &middlewares,
                       request &req, response &res, Context &ctx) { __builtin_trap() /* STUB: not implemented */; }

template <typename CallCriteria, int N, typename Context, typename Container>
typename std::enable_if<
    (N >=
     std::tuple_size<typename std::remove_reference<Container>::type>::value),
    bool>::type
middleware_call_helper(const CallCriteria & /*cc*/, Container & /*middlewares*/,
                       request & /*req*/, response & /*res*/,
                       Context & /*ctx*/) { __builtin_trap() /* STUB: not implemented */; }

template <typename CallCriteria, int N, typename Context, typename Container>
typename std::enable_if<(N < 0)>::type
after_handlers_call_helper(const CallCriteria & /*cc*/,
                           Container & /*middlewares*/, Context & /*context*/,
                           request & /*req*/, response & /*res*/) { __builtin_trap() /* STUB: not implemented */; }

template <typename CallCriteria, int N, typename Context, typename Container>
typename std::enable_if<(N == 0)>::type
after_handlers_call_helper(const CallCriteria &cc, Container &middlewares,
                           Context &ctx, request &req, response &res) { __builtin_trap() /* STUB: not implemented */; }

template <typename CallCriteria, int N, typename Context, typename Container>
typename std::enable_if<(N > 0)>::type
after_handlers_call_helper(const CallCriteria &cc, Container &middlewares,
                           Context &ctx, request &req, response &res) { __builtin_trap() /* STUB: not implemented */; }

// A CallCriteria that accepts only global middleware
struct middleware_call_criteria_only_global {
  template <typename MW> constexpr bool enabled(int) const { return {}; }
};

template <typename F, typename... Args>
typename std::enable_if<
    black_magic::CallHelper<F, black_magic::S<Args...>>::value, void>::type
wrapped_handler_call(crow::request & /*req*/, crow::response &res, const F &f,
                     Args &&...args) { __builtin_trap() /* STUB: not implemented */; }

template <typename F, typename... Args>
typename std::enable_if<
    !black_magic::CallHelper<F, black_magic::S<Args...>>::value &&
        black_magic::CallHelper<
            F, black_magic::S<crow::request &, Args...>>::value,
    void>::type
wrapped_handler_call(crow::request &req, crow::response &res, const F &f,
                     Args &&...args) { __builtin_trap() /* STUB: not implemented */; }

template <typename F, typename... Args>
typename std::enable_if<
    !black_magic::CallHelper<F, black_magic::S<Args...>>::value &&
        !black_magic::CallHelper<
            F, black_magic::S<crow::request &, Args...>>::value &&
        black_magic::CallHelper<
            F, black_magic::S<crow::response &, Args...>>::value,
    void>::type
wrapped_handler_call(crow::request & /*req*/, crow::response &res, const F &f,
                     Args &&...args) { __builtin_trap() /* STUB: not implemented */; }

template <typename F, typename... Args>
typename std::enable_if<
    !black_magic::CallHelper<F, black_magic::S<Args...>>::value &&
        !black_magic::CallHelper<
            F, black_magic::S<crow::request &, Args...>>::value &&
        !black_magic::CallHelper<
            F, black_magic::S<crow::response &, Args...>>::value &&
        black_magic::CallHelper<
            F, black_magic::S<const crow::request &, crow::response &,
                              Args...>>::value,
    void>::type
wrapped_handler_call(crow::request &req, crow::response &res, const F &f,
                     Args &&...args) { __builtin_trap() /* STUB: not implemented */; }

// wrapped_handler_call transparently wraps a handler call behind (req, res,
// args...)
template <typename F, typename... Args>
typename std::enable_if<
    !black_magic::CallHelper<F, black_magic::S<Args...>>::value &&
        !black_magic::CallHelper<
            F, black_magic::S<crow::request &, Args...>>::value &&
        !black_magic::CallHelper<
            F, black_magic::S<crow::response &, Args...>>::value &&
        !black_magic::CallHelper<
            F, black_magic::S<const crow::request &, crow::response &,
                              Args...>>::value,
    void>::type
wrapped_handler_call(crow::request &req, crow::response &res, const F &f,
                     Args &&...args) { __builtin_trap() /* STUB: not implemented */; }

template <bool Reversed> struct middleware_call_criteria_dynamic {};

template <> struct middleware_call_criteria_dynamic<false> {
  middleware_call_criteria_dynamic(const std::vector<int> &indices_)
      : indices(indices_), slider(0) { __builtin_trap() /* STUB: not implemented */; }

  template <typename> bool enabled(int mw_index) const { __builtin_trap() /* STUB: not implemented */; }

private:
  const std::vector<int> &indices;
  mutable int slider;
};

template <> struct middleware_call_criteria_dynamic<true> {
  middleware_call_criteria_dynamic(const std::vector<int> &indices_)
      : indices(indices_), slider(int(indices_.size()) - 1) { __builtin_trap() /* STUB: not implemented */; }

  template <typename> bool enabled(int mw_index) const { __builtin_trap() /* STUB: not implemented */; }

private:
  const std::vector<int> &indices;
  mutable int slider;
};

} // namespace detail
} // namespace crow

namespace crow {
namespace detail {

template <typename... Middlewares>
struct partial_context
    : public black_magic::pop_back<Middlewares...>::template rebind<
          partial_context>,
      public black_magic::last_element_type<Middlewares...>::type::context {
  using parent_context = typename black_magic::pop_back<
      Middlewares...>::template rebind<::crow::detail::partial_context>;
  template <int N>
  using partial = typename std::conditional<
      N == sizeof...(Middlewares) - 1, partial_context,
      typename parent_context::template partial<N>>::type;

  template <typename T> typename T::context &get() { __builtin_trap() /* STUB: not implemented */; }
};

template <> struct partial_context<> {
  template <int> using partial = partial_context;
};

template <typename... Middlewares>
struct context : private partial_context<Middlewares...>
// struct context : private Middlewares::context... // simple but less type-safe
{
  template <typename CallCriteria, int N, typename Context, typename Container>
  friend typename std::enable_if<(N == 0)>::type
  after_handlers_call_helper(const CallCriteria &cc, Container &middlewares,
                             Context &ctx, request &req, response &res);
  template <typename CallCriteria, int N, typename Context, typename Container>
  friend typename std::enable_if<(N > 0)>::type
  after_handlers_call_helper(const CallCriteria &cc, Container &middlewares,
                             Context &ctx, request &req, response &res);

  template <typename CallCriteria, int N, typename Context, typename Container>
  friend typename std::enable_if<
      (N <
       std::tuple_size<typename std::remove_reference<Container>::type>::value),
      bool>::type
  middleware_call_helper(const CallCriteria &cc, Container &middlewares,
                         request &req, response &res, Context &ctx);

  template <typename T> typename T::context &get() { __builtin_trap() /* STUB: not implemented */; }

  template <int N>
  using partial = typename partial_context<Middlewares...>::template partial<N>;
};
} // namespace detail
} // namespace crow

#ifdef CROW_USE_BOOST
#include <boost/asio.hpp>
#else
#ifndef ASIO_STANDALONE
#define ASIO_STANDALONE
#endif
#include <asio.hpp>
#endif

#include <algorithm>
#include <atomic>
#include <chrono>
#include <memory>
#include <vector>

namespace crow {
#ifdef CROW_USE_BOOST
namespace asio = boost::asio;
using error_code = boost::system::error_code;
#else
using error_code = asio::error_code;
#endif
using tcp = asio::ip::tcp;

#ifdef CROW_ENABLE_DEBUG
static std::atomic<int> connectionCount;
#endif

/// An HTTP connection.
template <typename Adaptor, typename Handler, typename... Middlewares>
class Connection : public std::enable_shared_from_this<
                       Connection<Adaptor, Handler, Middlewares...>> {
  friend struct crow::response;

public:
  Connection(asio::io_context &io_context, Handler *handler,
             const std::string &server_name,
             std::tuple<Middlewares...> *middlewares,
             std::function<std::string()> &get_cached_date_str_f,
             detail::task_timer &task_timer,
             typename Adaptor::context *adaptor_ctx_,
             std::atomic<unsigned int> &queue_length)
      : adaptor_(io_context, adaptor_ctx_), handler_(handler), parser_(this),
        req_(parser_.req), server_name_(server_name), middlewares_(middlewares),
        get_cached_date_str(get_cached_date_str_f), task_timer_(task_timer),
        res_stream_threshold_(handler->stream_threshold()),
        queue_length_(queue_length) { __builtin_trap() /* STUB: not implemented */; }

  ~Connection() { __builtin_trap() /* STUB: not implemented */; }

  /// The TCP socket on top of which the connection is established.
  decltype(std::declval<Adaptor>().raw_socket()) &socket() { __builtin_trap() /* STUB: not implemented */; }

  void start() { __builtin_trap() /* STUB: not implemented */; }

  void handle_url() { __builtin_trap() /* STUB: not implemented */; }

  void handle_header() { __builtin_trap() /* STUB: not implemented */; }

  void handle() { __builtin_trap() /* STUB: not implemented */; }

  /// Call the after handle middleware and send the write the response to the
  /// connection.
  void complete_request() { __builtin_trap() /* STUB: not implemented */; }

private:
  void prepare_buffers() { __builtin_trap() /* STUB: not implemented */; }

  void do_write_static() { __builtin_trap() /* STUB: not implemented */; }

  void do_write_general() { __builtin_trap() /* STUB: not implemented */; }

  void do_read() { __builtin_trap() /* STUB: not implemented */; }

  void do_write() { __builtin_trap() /* STUB: not implemented */; }

  inline error_code do_write_sync(std::vector<asio::const_buffer> &buffers) { __builtin_trap() /* STUB: not implemented */; }

  void cancel_deadline_timer() { __builtin_trap() /* STUB: not implemented */; }

  void start_deadline(/*int timeout = 5*/) { __builtin_trap() /* STUB: not implemented */; }

private:
  Adaptor adaptor_;
  Handler *handler_;

  std::array<char, 4096> buffer_;

  HTTPParser<Connection> parser_;
  std::unique_ptr<routing_handle_result> routing_handle_result_;
  request &req_;
  response res;

  bool close_connection_ = false;

  const std::string &server_name_;
  std::vector<asio::const_buffer> buffers_;

  std::string content_length_;
  std::string date_str_;
  std::string res_body_copy_;

  detail::task_timer::identifier_type task_id_{};

  bool continue_requested{};
  bool need_to_call_after_handlers_{};
  bool need_to_start_read_after_complete_{};
  bool add_keep_alive_{};

  std::tuple<Middlewares...> *middlewares_;
  detail::context<Middlewares...> ctx_;

  std::function<std::string()> &get_cached_date_str;
  detail::task_timer &task_timer_;

  size_t res_stream_threshold_;

  std::atomic<unsigned int> &queue_length_;
};

} // namespace crow

#ifdef CROW_USE_BOOST
#include <boost/asio.hpp>
#ifdef CROW_ENABLE_SSL
#include <boost/asio/ssl.hpp>
#endif
#else
#ifndef ASIO_STANDALONE
#define ASIO_STANDALONE
#endif
#include <asio.hpp>
#ifdef CROW_ENABLE_SSL
#include <asio/ssl.hpp>
#endif
#endif

#include <atomic>
#include <chrono>
#include <cstdint>
#include <future>
#include <memory>
#include <thread>
#include <vector>

namespace crow // NOTE: Already documented in "crow/app.h"
{
#ifdef CROW_USE_BOOST
namespace asio = boost::asio;
using error_code = boost::system::error_code;
#else
using error_code = asio::error_code;
#endif
using tcp = asio::ip::tcp;
using stream_protocol = asio::local::stream_protocol;

template <typename Handler, typename Acceptor = TCPAcceptor,
          typename Adaptor = SocketAdaptor, typename... Middlewares>
class Server {
public:
  Server(Handler *handler, typename Acceptor::endpoint endpoint,
         std::string server_name = std::string("Crow/") + VERSION,
         std::tuple<Middlewares...> *middlewares = nullptr,
         unsigned int concurrency = 1, uint8_t timeout = 5,
         typename Adaptor::context *adaptor_ctx = nullptr)
      : concurrency_(concurrency), task_queue_length_pool_(concurrency_ - 1),
        acceptor_(io_context_), signals_(io_context_), tick_timer_(io_context_),
        handler_(handler), timeout_(timeout), server_name_(server_name),
        middlewares_(middlewares), adaptor_ctx_(adaptor_ctx) { __builtin_trap() /* STUB: not implemented */; }

  void set_tick_function(std::chrono::milliseconds d, std::function<void()> f) { __builtin_trap() /* STUB: not implemented */; }

  void on_tick() { __builtin_trap() /* STUB: not implemented */; }

  void run() { __builtin_trap() /* STUB: not implemented */; }

  void stop() { __builtin_trap() /* STUB: not implemented */; }

  uint16_t port() const { __builtin_trap() /* STUB: not implemented */; }

  /// Wait until the server has properly started or until timeout
  std::cv_status
  wait_for_start(std::chrono::steady_clock::time_point wait_until) { __builtin_trap() /* STUB: not implemented */; }

  void signal_clear() { __builtin_trap() /* STUB: not implemented */; }

  void signal_add(int signal_number) { __builtin_trap() /* STUB: not implemented */; }

private:
  size_t pick_io_context_idx() { __builtin_trap() /* STUB: not implemented */; }

  void do_accept() { __builtin_trap() /* STUB: not implemented */; }

  /// Notify anything using `wait_for_start()` to proceed
  void notify_start() { __builtin_trap() /* STUB: not implemented */; }

private:
  unsigned int concurrency_{2};
  std::vector<std::atomic<unsigned int>> task_queue_length_pool_;
  std::vector<std::unique_ptr<asio::io_context>> io_context_pool_;
  asio::io_context io_context_;
  std::vector<detail::task_timer *> task_timer_pool_;
  std::vector<std::function<std::string()>> get_cached_date_str_pool_;
  Acceptor acceptor_;
  bool shutting_down_ = false;
  bool server_started_{false};
  bool startup_failed_ = false;
  std::condition_variable cv_started_;
  std::mutex start_mutex_;
  asio::signal_set signals_;

  asio::basic_waitable_timer<std::chrono::high_resolution_clock> tick_timer_;

  Handler *handler_;
  std::uint8_t timeout_;
  std::string server_name_;
  bool use_unix_;

  std::chrono::milliseconds tick_interval_;
  std::function<void()> tick_function_;

  std::tuple<Middlewares...> *middlewares_;

  typename Adaptor::context *adaptor_ctx_;
};
} // namespace crow

#include <array>
#include <memory>
#include <optional>
#include <string>
#include <thread>

namespace crow // NOTE: Already documented in "crow/app.h"
{
#ifdef CROW_USE_BOOST
namespace asio = boost::asio;
using error_code = boost::system::error_code;
#else
using error_code = asio::error_code;
#endif

/**
 * \namespace crow::websocket
 * \brief Namespace that includes the \ref Connection class
 * and \ref connection struct. Useful for WebSockets connection.
 *
 * Used specially in crow/websocket.h, crow/app.h and crow/routing.h
 */
namespace websocket {
enum class WebSocketReadState {
  MiniHeader,
  Len16,
  Len64,
  Mask,
  Payload,
};

// Codes taken from https://www.rfc-editor.org/rfc/rfc6455#section-7.4.1
enum CloseStatusCode : uint16_t {
  NormalClosure = 1000,
  EndpointGoingAway = 1001,
  ProtocolError = 1002,
  UnacceptableData = 1003,
  InconsistentData = 1007,
  PolicyViolated = 1008,
  MessageTooBig = 1009,
  ExtensionsNotNegotiated = 1010,
  UnexpectedCondition = 1011,

  // Reserved for applications only, should not send/receive these to/from
  // clients
  NoStatusCodePresent = 1005,
  ClosedAbnormally = 1006,
  TLSHandshakeFailure = 1015,

  StartStatusCodesForLibraries = 3000,
  StartStatusCodesForPrivateUse = 4000,
  // Status code should be between 1000 and 4999 inclusive
  StartStatusCodes = NormalClosure,
  EndStatusCodes = 4999,
};

/// A base class for websocket connection.
struct connection {
  virtual void send_binary(std::string msg) = 0;
  virtual void send_text(std::string msg) = 0;
  virtual void send_ping(std::string msg) = 0;
  virtual void send_pong(std::string msg) = 0;
  virtual void close(std::string const &msg = "quit",
                     uint16_t status_code = CloseStatusCode::NormalClosure) = 0;
  virtual std::string get_remote_ip() = 0;
  virtual std::string get_subprotocol() const = 0;
  virtual ~connection() = default;

  void userdata(void *u) { __builtin_trap() /* STUB: not implemented */; }
  void *userdata() { __builtin_trap() /* STUB: not implemented */; }

private:
  void *userdata_;
};

// Modified version of the illustration in RFC6455 Section-5.2
//
//
//  0               1               2               3               -byte
//  0 1 2 3 4 5 6 7 0 1 2 3 4 5 6 7 0 1 2 3 4 5 6 7 0 1 2 3 4 5 6 7 -bit
// +-+-+-+-+-------+-+-------------+-------------------------------+
// |F|R|R|R| opcode|M| Payload len |    Extended payload length    |
// |I|S|S|S|  (4)  |A|     (7)     |             (16/64)           |
// |N|V|V|V|       |S|             |   (if payload len==126/127)   |
// | |1|2|3|       |K|             |                               |
// +-+-+-+-+-------+-+-------------+ - - - - - - - - - - - - - - - +
// |     Extended payload length continued, if payload len == 127  |
// + - - - - - - - - - - - - - - - +-------------------------------+
// |                               |Masking-key, if MASK set to 1  |
// +-------------------------------+-------------------------------+
// | Masking-key (continued)       |          Payload Data         |
// +-------------------------------- - - - - - - - - - - - - - - - +
// :                     Payload Data continued ...                :
// + - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - - +
// |                     Payload Data continued ...                |
// +---------------------------------------------------------------+
//

/// A websocket connection.

template <typename Adaptor, typename Handler>
class Connection
    : public connection,
      public std::enable_shared_from_this<Connection<Adaptor, Handler>> {
public:
  /// Factory for a connection.
  ///
  /// Requires a request with an "Upgrade: websocket" header.<br>
  /// Automatically handles the handshake.
  static void
  create(const crow::request &req, Adaptor adaptor, Handler *handler,
         uint64_t max_payload, const std::vector<std::string> &subprotocols,
         std::function<void(crow::websocket::connection &)> open_handler,
         std::function<void(crow::websocket::connection &, const std::string &,
                            bool)>
             message_handler,
         std::function<void(crow::websocket::connection &, const std::string &,
                            uint16_t)>
             close_handler,
         std::function<void(crow::websocket::connection &, const std::string &)>
             error_handler,
         std::function<void(const crow::request &,
                            std::optional<crow::response> &, void **)>
             accept_handler,
         bool mirror_protocols) { __builtin_trap() /* STUB: not implemented */; }

  ~Connection() noexcept override = default;

  template <typename Callable> struct WeakWrappedMessage {
    Callable callable;
    std::weak_ptr<void> watch;

    void operator()() { __builtin_trap() /* STUB: not implemented */; }
  };

  /// Send data through the socket.
  template <typename CompletionHandler>
  void dispatch(CompletionHandler &&handler) { __builtin_trap() /* STUB: not implemented */; }

  /// Send data through the socket and return immediately.
  template <typename CompletionHandler> void post(CompletionHandler &&handler) { __builtin_trap() /* STUB: not implemented */; }

  /// Send a "Ping" message.

  ///
  /// Usually invoked to check if the other point is still online.
  void send_ping(std::string msg) override { __builtin_trap() /* STUB: not implemented */; }

  /// Send a "Pong" message.

  ///
  /// Usually automatically invoked as a response to a "Ping" message.
  void send_pong(std::string msg) override { __builtin_trap() /* STUB: not implemented */; }

  /// Send a binary encoded message.
  void send_binary(std::string msg) override { __builtin_trap() /* STUB: not implemented */; }

  /// Send a plaintext message.
  void send_text(std::string msg) override { __builtin_trap() /* STUB: not implemented */; }

  /// Send a close signal.

  ///
  /// Sets a flag to destroy the object once the message is sent.
  void close(std::string const &msg, uint16_t status_code) override { __builtin_trap() /* STUB: not implemented */; }

  std::string get_remote_ip() override { __builtin_trap() /* STUB: not implemented */; }

  void set_max_payload_size(uint64_t payload) { __builtin_trap() /* STUB: not implemented */; }

  /// Returns the matching client/server subprotocol, empty string if none
  /// matched.
  std::string get_subprotocol() const override { __builtin_trap() /* STUB: not implemented */; }

protected:
  /// Generate the websocket headers using an opcode and the message size (in
  /// bytes).
  std::string build_header(int opcode, size_t size) { __builtin_trap() /* STUB: not implemented */; }

  /// Send the HTTP upgrade response.

  ///
  /// Finishes the handshake process, then starts reading messages from the
  /// socket.
  void start(std::string &&hello) { __builtin_trap() /* STUB: not implemented */; }

  /// Read a websocket message.

  ///
  /// Involves:<br>
  /// Handling headers (opcodes, size).<br>
  /// Unmasking the payload.<br>
  /// Reading the actual payload.<br>
  void do_read() { __builtin_trap() /* STUB: not implemented */; }

  /// Check if the FIN bit is set.
  bool is_FIN() { __builtin_trap() /* STUB: not implemented */; }

  /// Extract the opcode from the header.
  int opcode() { __builtin_trap() /* STUB: not implemented */; }

  /// Process the payload fragment.

  ///
  /// Unmasks the fragment, checks the opcode, merges fragments into 1 message
  /// body, and calls the appropriate handler.
  bool handle_fragment() { __builtin_trap() /* STUB: not implemented */; }

  /// Send the buffers' data through the socket.

  ///
  /// Also destroys the object if the Close flag is set.
  void do_write() { __builtin_trap() /* STUB: not implemented */; }

  /// Destroy the Connection.
  void check_destroy(
      websocket::CloseStatusCode code = CloseStatusCode::ClosedAbnormally) { __builtin_trap() /* STUB: not implemented */; }

  struct SendMessageType {
    std::string payload;
    Connection *self;
    int opcode;

    void operator()() { __builtin_trap() /* STUB: not implemented */; }
  };

  void send_data_impl(SendMessageType *s) { __builtin_trap() /* STUB: not implemented */; }

  void send_data(int opcode, std::string &&msg) { __builtin_trap() /* STUB: not implemented */; }

private:
  Connection(
      Adaptor &&adaptor, Handler *handler, uint64_t max_payload,
      std::function<void(crow::websocket::connection &)> open_handler,
      std::function<void(crow::websocket::connection &, const std::string &,
                         bool)>
          message_handler,
      std::function<void(crow::websocket::connection &, const std::string &,
                         uint16_t)>
          close_handler,
      std::function<void(crow::websocket::connection &, const std::string &)>
          error_handler,
      std::function<void(const crow::request &, std::optional<crow::response> &,
                         void **)>
          accept_handler)
      : adaptor_(std::move(adaptor)), handler_(handler),
        max_payload_bytes_(max_payload), open_handler_(std::move(open_handler)),
        message_handler_(std::move(message_handler)),
        close_handler_(std::move(close_handler)),
        error_handler_(std::move(error_handler)),
        accept_handler_(std::move(accept_handler)) { __builtin_trap() /* STUB: not implemented */; }

  Adaptor adaptor_;
  Handler *handler_;

  std::vector<std::string> sending_buffers_;
  std::vector<std::string> write_buffers_;

  std::array<char, 4096> buffer_;
  bool is_binary_;
  std::string message_;
  std::string fragment_;
  WebSocketReadState state_{WebSocketReadState::MiniHeader};
  uint16_t remaining_length16_{0};
  uint64_t remaining_length_{0};
  uint64_t max_payload_bytes_{UINT64_MAX};
  std::string subprotocol_;
  bool close_connection_{false};
  bool is_reading{false};
  bool has_mask_{false};
  uint32_t mask_;
  uint16_t mini_header_;
  bool has_sent_close_{false};
  bool has_recv_close_{false};
  bool error_occurred_{false};
  bool pong_received_{false};
  bool is_close_handler_called_{false};

  std::shared_ptr<void> anchor_ =
      std::make_shared<int>(); // Value is just for placeholding

  std::function<void(crow::websocket::connection &)> open_handler_;
  std::function<void(crow::websocket::connection &, const std::string &, bool)>
      message_handler_;
  std::function<void(crow::websocket::connection &, const std::string &,
                     uint16_t status_code)>
      close_handler_;
  std::function<void(crow::websocket::connection &, const std::string &)>
      error_handler_;
  std::function<void(const crow::request &, std::optional<crow::response> &,
                     void **)>
      accept_handler_;
};
} // namespace websocket
} // namespace crow

#include <algorithm>
#include <cstdint>
#include <limits>
#include <memory>
#include <optional>
#include <tuple>
#include <type_traits>
#include <unordered_map>
#include <utility>
#include <vector>

namespace crow // NOTE: Already documented in "crow/app.h"
{

constexpr size_t INVALID_BP_ID{SIZE_MAX};

namespace detail {
/// Typesafe wrapper for storing lists of middleware as their indices in the App
struct middleware_indices {
  template <typename App> void push() { __builtin_trap() /* STUB: not implemented */; }

  template <typename App, typename MW, typename... Middlewares> void push() { __builtin_trap() /* STUB: not implemented */; }

  void merge_front(const detail::middleware_indices &other) { __builtin_trap() /* STUB: not implemented */; }

  void merge_back(const detail::middleware_indices &other) { __builtin_trap() /* STUB: not implemented */; }

  void pop_back(const detail::middleware_indices &other) { __builtin_trap() /* STUB: not implemented */; }

  bool empty() const { __builtin_trap() /* STUB: not implemented */; }

  // Sorts indices and filters out duplicates to allow fast lookups with
  // traversal
  void pack() { __builtin_trap() /* STUB: not implemented */; }

  const std::vector<int> &indices() { __builtin_trap() /* STUB: not implemented */; }

private:
  std::vector<int> indices_;
};
} // namespace detail

/// A base class for all rules.

///
/// Used to provide a common interface for code dealing with different types of
/// rules.<br> A Rule provides a URL, allowed HTTP methods, and handlers.
class BaseRule {
public:
  BaseRule(std::string rule) : rule_(std::move(rule)) { __builtin_trap() /* STUB: not implemented */; }

  virtual ~BaseRule() = default;

  virtual void validate() = 0;

  void set_added() { __builtin_trap() /* STUB: not implemented */; }

  bool is_added() { __builtin_trap() /* STUB: not implemented */; }

  std::unique_ptr<BaseRule> upgrade() { __builtin_trap() /* STUB: not implemented */; }

  virtual void handle(request &, response &, const routing_params &) = 0;
  virtual void handle_upgrade(const request &, response &res,
                              SocketAdaptor &&) { __builtin_trap() /* STUB: not implemented */; }
  virtual void handle_upgrade(const request &, response &res,
                              UnixSocketAdaptor &&) { __builtin_trap() /* STUB: not implemented */; }
#ifdef CROW_ENABLE_SSL
  virtual void handle_upgrade(const request &, response &res, SSLAdaptor &&) { __builtin_trap() /* STUB: not implemented */; }
#endif

  uint32_t get_methods() { __builtin_trap() /* STUB: not implemented */; }

  template <typename F> void foreach_method(F f) { __builtin_trap() /* STUB: not implemented */; }

  std::string custom_templates_base;

  const std::string &rule() { __builtin_trap() /* STUB: not implemented */; }

protected:
  uint32_t methods_{1 << static_cast<int>(HTTPMethod::Get)};

  std::string rule_;
  std::string name_;
  bool added_{false};

  std::unique_ptr<BaseRule> rule_to_upgrade_;

  detail::middleware_indices mw_indices_;

  friend class Router;
  friend class Blueprint;
  template <typename T> friend struct RuleParameterTraits;
};

namespace detail {
namespace routing_handler_call_helper {
template <typename T, int Pos> struct call_pair {
  using type = T;
  static const int pos = Pos;
};

template <typename H1> struct call_params {
  H1 &handler;
  const routing_params &params;
  request &req;
  response &res;
};

template <typename F, int NInt, int NUint, int NDouble, int NString,
          typename S1, typename S2>
struct call {};

template <typename F, int NInt, int NUint, int NDouble, int NString,
          typename... Args1, typename... Args2>
struct call<F, NInt, NUint, NDouble, NString, black_magic::S<int64_t, Args1...>,
            black_magic::S<Args2...>> {
  void operator()(F cparams) { __builtin_trap() /* STUB: not implemented */; }
};

template <typename F, int NInt, int NUint, int NDouble, int NString,
          typename... Args1, typename... Args2>
struct call<F, NInt, NUint, NDouble, NString,
            black_magic::S<uint64_t, Args1...>, black_magic::S<Args2...>> {
  void operator()(F cparams) { __builtin_trap() /* STUB: not implemented */; }
};

template <typename F, int NInt, int NUint, int NDouble, int NString,
          typename... Args1, typename... Args2>
struct call<F, NInt, NUint, NDouble, NString, black_magic::S<double, Args1...>,
            black_magic::S<Args2...>> {
  void operator()(F cparams) { __builtin_trap() /* STUB: not implemented */; }
};

template <typename F, int NInt, int NUint, int NDouble, int NString,
          typename... Args1, typename... Args2>
struct call<F, NInt, NUint, NDouble, NString,
            black_magic::S<std::string, Args1...>, black_magic::S<Args2...>> {
  void operator()(F cparams) { __builtin_trap() /* STUB: not implemented */; }
};

template <typename F, int NInt, int NUint, int NDouble, int NString,
          typename... Args1>
struct call<F, NInt, NUint, NDouble, NString, black_magic::S<>,
            black_magic::S<Args1...>> {
  void operator()(F cparams) { __builtin_trap() /* STUB: not implemented */; }
};

template <typename Func, typename... ArgsWrapped> struct Wrapped {
  template <typename... Args>
  void
  set_(Func f,
       typename std::enable_if<
           !std::is_same<
               typename std::tuple_element<0, std::tuple<Args..., void>>::type,
               const request &>::value,
           int>::type = 0) { __builtin_trap() /* STUB: not implemented */; }

  template <typename Req, typename... Args> struct req_handler_wrapper {
    req_handler_wrapper(Func fun) : f(std::move(fun)) { __builtin_trap() /* STUB: not implemented */; }

    void operator()(const request &req, response &res, Args... args) { __builtin_trap() /* STUB: not implemented */; }

    Func f;
  };

  template <typename... Args>
  void
  set_(Func f,
       typename std::enable_if<
           std::is_same<
               typename std::tuple_element<0, std::tuple<Args..., void>>::type,
               const request &>::value &&
               !std::is_same<typename std::tuple_element<
                                 1, std::tuple<Args..., void, void>>::type,
                             response &>::value,
           int>::type = 0) { __builtin_trap() /* STUB: not implemented */; }

  template <typename... Args>
  void
  set_(Func f,
       typename std::enable_if<
           std::is_same<
               typename std::tuple_element<0, std::tuple<Args..., void>>::type,
               const request &>::value &&
               std::is_same<typename std::tuple_element<
                                1, std::tuple<Args..., void, void>>::type,
                            response &>::value,
           int>::type = 0) { __builtin_trap() /* STUB: not implemented */; }

  template <typename... Args> struct handler_type_helper {
    using type =
        std::function<void(const crow::request &, crow::response &, Args...)>;
    using args_type = black_magic::S<typename black_magic::promote_t<Args>...>;
  };

  template <typename... Args>
  struct handler_type_helper<const request &, Args...> {
    using type =
        std::function<void(const crow::request &, crow::response &, Args...)>;
    using args_type = black_magic::S<typename black_magic::promote_t<Args>...>;
  };

  template <typename... Args>
  struct handler_type_helper<const request &, response &, Args...> {
    using type =
        std::function<void(const crow::request &, crow::response &, Args...)>;
    using args_type = black_magic::S<typename black_magic::promote_t<Args>...>;
  };

  typename handler_type_helper<ArgsWrapped...>::type handler_;

  void operator()(request &req, response &res, const routing_params &params) { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace routing_handler_call_helper
} // namespace detail

class CatchallRule {
public:
  /// @cond SKIP
  CatchallRule() { __builtin_trap() /* STUB: not implemented */; }

  template <typename Func>
  typename std::enable_if<
      black_magic::CallHelper<Func, black_magic::S<>>::value, void>::type
  operator()(Func &&f) { __builtin_trap() /* STUB: not implemented */; }

  template <typename Func>
  typename std::enable_if<
      !black_magic::CallHelper<Func, black_magic::S<>>::value &&
          black_magic::CallHelper<Func, black_magic::S<crow::request>>::value,
      void>::type
  operator()(Func &&f) { __builtin_trap() /* STUB: not implemented */; }

  template <typename Func>
  typename std::enable_if<
      !black_magic::CallHelper<Func, black_magic::S<>>::value &&
          !black_magic::CallHelper<Func,
                                   black_magic::S<crow::request>>::value &&
          black_magic::CallHelper<Func,
                                  black_magic::S<crow::response &>>::value,
      void>::type
  operator()(Func &&f) { __builtin_trap() /* STUB: not implemented */; }

  template <typename Func>
  typename std::enable_if<
      !black_magic::CallHelper<Func, black_magic::S<>>::value &&
          !black_magic::CallHelper<Func,
                                   black_magic::S<crow::request>>::value &&
          !black_magic::CallHelper<Func,
                                   black_magic::S<crow::response &>>::value,
      void>::type
  operator()(Func &&f) { __builtin_trap() /* STUB: not implemented */; }
  /// @endcond
  bool has_handler() { __builtin_trap() /* STUB: not implemented */; }

protected:
  friend class Router;

private:
  std::function<void(const crow::request &, crow::response &)> handler_;
};

/// A rule dealing with websockets.

///
/// Provides the interface for the user to put in the necessary handlers for a
/// websocket to work.
template <typename App> class WebSocketRule : public BaseRule {
  using self_t = WebSocketRule;

public:
  WebSocketRule(std::string rule, App *app)
      : BaseRule(std::move(rule)), app_(app), max_payload_(UINT64_MAX) { __builtin_trap() /* STUB: not implemented */; }

  void validate() override { __builtin_trap() /* STUB: not implemented */; }

  void handle(request &, response &res, const routing_params &) override { __builtin_trap() /* STUB: not implemented */; }

  void handle_upgrade(const request &req, response &,
                      SocketAdaptor &&adaptor) override { __builtin_trap() /* STUB: not implemented */; }

  void handle_upgrade(const request &req, response &,
                      UnixSocketAdaptor &&adaptor) override { __builtin_trap() /* STUB: not implemented */; }

#ifdef CROW_ENABLE_SSL
  void handle_upgrade(const request &req, response &,
                      SSLAdaptor &&adaptor) override { __builtin_trap() /* STUB: not implemented */; }
#endif

  /// Override the global payload limit for this single WebSocket rule
  self_t &max_payload(uint64_t max_payload) { __builtin_trap() /* STUB: not implemented */; }

  self_t &subprotocols(const std::vector<std::string> &subprotocols) { __builtin_trap() /* STUB: not implemented */; }

  template <typename Func> self_t &onopen(Func f) { __builtin_trap() /* STUB: not implemented */; }

  template <typename Func> self_t &onmessage(Func f) { __builtin_trap() /* STUB: not implemented */; }

  template <typename Func> self_t &onclose(Func f) { __builtin_trap() /* STUB: not implemented */; }

  template <typename Func> self_t &onerror(Func f) { __builtin_trap() /* STUB: not implemented */; }

  self_t &onaccept(
      std::function<void(const crow::request &, std::optional<crow::response> &,
                         void **)> &&callback) { __builtin_trap() /* STUB: not implemented */; }

  self_t &
  onaccept(std::function<bool(const crow::request &, void **)> &&callback) { __builtin_trap() /* STUB: not implemented */; }

  self_t &mirrorprotocols(bool mirror_protocols = true) { __builtin_trap() /* STUB: not implemented */; }

protected:
  App *app_;
  std::function<void(crow::websocket::connection &)> open_handler_;
  std::function<void(crow::websocket::connection &, const std::string &, bool)>
      message_handler_;
  std::function<void(crow::websocket::connection &, const std::string &,
                     uint16_t)>
      close_handler_;
  std::function<void(crow::websocket::connection &, const std::string &)>
      error_handler_;
  std::function<void(const crow::request &, std::optional<crow::response> &,
                     void **)>
      accept_handler_;
  bool mirror_protocols_ = false;
  uint64_t max_payload_;
  bool max_payload_override_ = false;
  std::vector<std::string> subprotocols_;
};

/// Allows the user to assign parameters using functions.

///
/// `rule.name("name").methods(HTTPMethod::POST)`
template <typename T> struct RuleParameterTraits {
  using self_t = T;

  template <typename App> WebSocketRule<App> &websocket(App *app) { __builtin_trap() /* STUB: not implemented */; }

  self_t &name(std::string name) noexcept { __builtin_trap() /* STUB: not implemented */; }

  self_t &methods(HTTPMethod method) { __builtin_trap() /* STUB: not implemented */; }

  template <typename... MethodArgs>
  self_t &methods(HTTPMethod method, MethodArgs... args_method) { __builtin_trap() /* STUB: not implemented */; }

  /// Enable local middleware for this handler
  template <typename App, typename... Middlewares> self_t &middlewares() { __builtin_trap() /* STUB: not implemented */; }
};

/// A rule that can change its parameters during runtime.
class DynamicRule : public BaseRule, public RuleParameterTraits<DynamicRule> {
public:
  DynamicRule(std::string rule) : BaseRule(std::move(rule)) {}

  void validate() override {
    if (!erased_handler_) {
      throw std::runtime_error(name_ + (!name_.empty() ? ": " : "") +
                               "no handler for url " + rule_);
    }
  }

  void handle(request &req, response &res,
              const routing_params &params) override {
    if (!custom_templates_base.empty())
      mustache::set_base(custom_templates_base);
    else if (mustache::detail::get_template_base_directory_ref() != "templates")
      mustache::set_base("templates");
    erased_handler_(req, res, params);
  }

  template <typename Func> void operator()(Func f) {
#ifdef CROW_MSVC_WORKAROUND
    using function_t = utility::function_traits<decltype(&Func::operator())>;
#else
    using function_t = utility::function_traits<Func>;
#endif
    erased_handler_ =
        wrap(std::move(f), black_magic::gen_seq<function_t::arity>());
  }

  // enable_if Arg1 == request && Arg2 == response
  // enable_if Arg1 == request && Arg2 != resposne
  // enable_if Arg1 != request
#ifdef CROW_MSVC_WORKAROUND
  template <typename Func, size_t... Indices>
#else
  template <typename Func, unsigned... Indices>
#endif
  std::function<void(request &, response &, const routing_params &)>
  wrap(Func f, black_magic::seq<Indices...>) {
#ifdef CROW_MSVC_WORKAROUND
    using function_t = utility::function_traits<decltype(&Func::operator())>;
#else
    using function_t = utility::function_traits<Func>;
#endif
    if (!black_magic::is_parameter_tag_compatible(
            black_magic::get_parameter_tag_runtime(rule_.c_str()),
            black_magic::compute_parameter_tag_from_args_list<
                typename function_t::template arg<Indices>...>::value)) {
      throw std::runtime_error(
          "route_dynamic: Handler type is mismatched with URL parameters: " +
          rule_);
    }
    auto ret = detail::routing_handler_call_helper::Wrapped<
        Func, typename function_t::template arg<Indices>...>();
    ret.template set_<typename function_t::template arg<Indices>...>(
        std::move(f));
    return ret;
  }

  template <typename Func> void operator()(std::string name, Func &&f) {
    name_ = std::move(name);
    (*this).template operator()<Func>(std::forward(f));
  }

private:
  std::function<void(request &, response &, const routing_params &)>
      erased_handler_;
};

/// Default rule created when CROW_ROUTE is called.
template <typename... Args>
class TaggedRule : public BaseRule,
                   public RuleParameterTraits<TaggedRule<Args...>> {
public:
  using self_t = TaggedRule<Args...>;

  TaggedRule(std::string rule) : BaseRule(std::move(rule)) {}

  void validate() override {
    if (rule_.at(0) != '/')
      throw std::runtime_error("Internal error: Routes must start with a '/'");

    if (!handler_) {
      throw std::runtime_error(name_ + (!name_.empty() ? ": " : "") +
                               "no handler for url " + rule_);
    }
  }

  template <typename Func> void operator()(Func &&f) {
    handler_ = ([f = std::move(f)](request &req, response &res, Args... args) {
      detail::wrapped_handler_call(req, res, f, std::forward<Args>(args)...);
    });
  }

  template <typename Func> void operator()(std::string name, Func &&f) {
    name_ = std::move(name);
    (*this).template operator()<Func>(std::forward(f));
  }

  void handle(request &req, response &res,
              const routing_params &params) override {
    if (!custom_templates_base.empty())
      mustache::set_base(custom_templates_base);
    else if (mustache::detail::get_template_base_directory_ref() !=
             mustache::detail::get_global_template_base_directory_ref())
      mustache::set_base(
          mustache::detail::get_global_template_base_directory_ref());

    detail::routing_handler_call_helper::call<
        detail::routing_handler_call_helper::call_params<decltype(handler_)>, 0,
        0, 0, 0, black_magic::S<Args...>, black_magic::S<>>()(
        detail::routing_handler_call_helper::call_params<decltype(handler_)>{
            handler_, params, req, res});
  }

private:
  std::function<void(crow::request &, crow::response &, Args...)> handler_;
};

constexpr size_t RULE_SPECIAL_REDIRECT_SLASH = 1;

/// A search tree.
class Trie {
public:
  struct Node {
    size_t rule_index{};
    // Assign the index to the maximum 32 unsigned integer value by default so
    // that any other number (specifically 0) is a valid BP id.
    size_t blueprint_index{INVALID_BP_ID};
    std::string key;
    ParamType param = ParamType::MAX; // MAX = No param.
    std::vector<Node> children;

    bool IsSimpleNode() const {
      return !rule_index && blueprint_index == INVALID_BP_ID &&
             children.size() < 2 && param == ParamType::MAX &&
             std::all_of(
                 std::begin(children), std::end(children),
                 [](const Node &x) { return x.param == ParamType::MAX; });
    }

    Node &add_child_node() {
      children.emplace_back();
      return children.back();
    }
  };

  Trie() {}

  /// Check whether or not the trie is empty.
  bool is_empty() { return head_.children.empty(); }

  void optimize() {
    for (auto &child : head_.children) {
      optimizeNode(child);
    }
  }

private:
  void optimizeNode(Node &node) {
    if (node.children.empty()) return;
    if (node.IsSimpleNode()) {
      auto children_temp = std::move(node.children);
      auto &child_temp = children_temp[0];
      node.key += child_temp.key;
      node.rule_index = child_temp.rule_index;
      node.blueprint_index = child_temp.blueprint_index;
      node.children = std::move(child_temp.children);
      optimizeNode(node);
    } else {
      for (auto &child : node.children) {
        optimizeNode(child);
      }
    }
  }

  void debug_node_print(const Node &node, size_t level) {
    if (node.param != ParamType::MAX) {
      switch (node.param) {
      case ParamType::INT:
        CROW_LOG_DEBUG << std::string(3 * level, ' ') << "└➝ "
                       << "<int>";
        break;
      case ParamType::UINT:
        CROW_LOG_DEBUG << std::string(3 * level, ' ') << "└➝ "
                       << "<uint>";
        break;
      case ParamType::DOUBLE:
        CROW_LOG_DEBUG << std::string(3 * level, ' ') << "└➝ "
                       << "<double>";
        break;
      case ParamType::STRING:
        CROW_LOG_DEBUG << std::string(3 * level, ' ') << "└➝ "
                       << "<string>";
        break;
      case ParamType::PATH:
        CROW_LOG_DEBUG << std::string(3 * level, ' ') << "└➝ "
                       << "<path>";
        break;
      default:
        CROW_LOG_DEBUG << std::string(3 * level, ' ') << "└➝ "
                       << "<ERROR>";
        break;
      }
    } else
      CROW_LOG_DEBUG << std::string(3 * level, ' ') << "└➝ " << node.key;

    for (const auto &child : node.children) {
      debug_node_print(child, level + 1);
    }
  }

public:
  void debug_print() {
    CROW_LOG_DEBUG << "└➙ ROOT";
    for (const auto &child : head_.children)
      debug_node_print(child, 1);
  }

  void validate() {
    if (!head_.IsSimpleNode())
      throw std::runtime_error("Internal error: Trie header should be simple!");
    optimize();
  }

  // Rule_index, Blueprint_index, routing_params
  routing_handle_result find(const std::string &req_url, const Node &node,
                             size_t pos = 0, routing_params *params = nullptr,
                             std::vector<size_t> *blueprints = nullptr) const {
    // start params as an empty struct
    routing_params empty;
    if (params == nullptr) params = &empty;
    // same for blueprint vector
    std::vector<size_t> MT;
    if (blueprints == nullptr) blueprints = &MT;

    size_t found{};               // The rule index to be found
    std::vector<size_t> found_BP; // The Blueprint indices to be found
    routing_params match_params;  // supposedly the final matched parameters

    auto update_found = [&found, &found_BP,
                         &match_params](routing_handle_result &ret) {
      found_BP = std::move(ret.blueprint_indices);
      if (ret.rule_index && (!found || found > ret.rule_index)) {
        found = ret.rule_index;
        match_params = std::move(ret.r_params);
      }
    };

    // if the function was called on a node at the end of the string (the last
    // recursion), return the nodes rule index, and whatever params were passed
    // to the function
    if (pos == req_url.size()) {
      found_BP = std::move(*blueprints);
      return routing_handle_result{node.rule_index, *blueprints, *params};
    }

    bool found_fragment = false;

    for (const auto &child : node.children) {
      if (child.param != ParamType::MAX) {
        if (child.param == ParamType::INT) {
          char c = req_url[pos];
          if ((c >= '0' && c <= '9') || c == '+' || c == '-') {
            char *eptr;
            errno = 0;
            long long int value = strtoll(req_url.data() + pos, &eptr, 10);
            if (errno != ERANGE && eptr != req_url.data() + pos) {
              found_fragment = true;
              params->int_params.push_back(value);
              if (child.blueprint_index != INVALID_BP_ID)
                blueprints->push_back(child.blueprint_index);
              auto ret = find(req_url, child, eptr - req_url.data(), params,
                              blueprints);
              update_found(ret);
              params->int_params.pop_back();
              if (!blueprints->empty()) blueprints->pop_back();
            }
          }
        }

        else if (child.param == ParamType::UINT) {
          char c = req_url[pos];
          if ((c >= '0' && c <= '9') || c == '+') {
            char *eptr;
            errno = 0;
            unsigned long long int value =
                strtoull(req_url.data() + pos, &eptr, 10);
            if (errno != ERANGE && eptr != req_url.data() + pos) {
              found_fragment = true;
              params->uint_params.push_back(value);
              if (child.blueprint_index != INVALID_BP_ID)
                blueprints->push_back(child.blueprint_index);
              auto ret = find(req_url, child, eptr - req_url.data(), params,
                              blueprints);
              update_found(ret);
              params->uint_params.pop_back();
              if (!blueprints->empty()) blueprints->pop_back();
            }
          }
        }

        else if (child.param == ParamType::DOUBLE) {
          char c = req_url[pos];
          if ((c >= '0' && c <= '9') || c == '+' || c == '-' || c == '.') {
            char *eptr;
            errno = 0;
            double value = strtod(req_url.data() + pos, &eptr);
            if (errno != ERANGE && eptr != req_url.data() + pos) {
              found_fragment = true;
              params->double_params.push_back(value);
              if (child.blueprint_index != INVALID_BP_ID)
                blueprints->push_back(child.blueprint_index);
              auto ret = find(req_url, child, eptr - req_url.data(), params,
                              blueprints);
              update_found(ret);
              params->double_params.pop_back();
              if (!blueprints->empty()) blueprints->pop_back();
            }
          }
        }

        else if (child.param == ParamType::STRING) {
          size_t epos = pos;
          for (; epos < req_url.size(); epos++) {
            if (req_url[epos] == '/') break;
          }

          if (epos != pos) {
            found_fragment = true;
            params->string_params.push_back(req_url.substr(pos, epos - pos));
            if (child.blueprint_index != INVALID_BP_ID)
              blueprints->push_back(child.blueprint_index);
            auto ret = find(req_url, child, epos, params, blueprints);
            update_found(ret);
            params->string_params.pop_back();
            if (!blueprints->empty()) blueprints->pop_back();
          }
        }

        else if (child.param == ParamType::PATH) {
          size_t epos = req_url.size();

          if (epos != pos) {
            found_fragment = true;
            params->string_params.push_back(req_url.substr(pos, epos - pos));
            if (child.blueprint_index != INVALID_BP_ID)
              blueprints->push_back(child.blueprint_index);
            auto ret = find(req_url, child, epos, params, blueprints);
            update_found(ret);
            params->string_params.pop_back();
            if (!blueprints->empty()) blueprints->pop_back();
          }
        }
      }

      else {
        const std::string &fragment = child.key;
        if (req_url.compare(pos, fragment.size(), fragment) == 0) {
          found_fragment = true;
          if (child.blueprint_index != INVALID_BP_ID)
            blueprints->push_back(child.blueprint_index);
          auto ret =
              find(req_url, child, pos + fragment.size(), params, blueprints);
          update_found(ret);
          if (!blueprints->empty()) blueprints->pop_back();
        }
      }
    }

    if (!found_fragment) found_BP = std::move(*blueprints);

    return routing_handle_result{
        found, found_BP,
        match_params}; // Called after all the recursions have been done
  }

  routing_handle_result find(const std::string &req_url) const {
    return find(req_url, head_);
  }

  // This functions assumes any blueprint info passed is valid
  void add(const std::string &url, size_t rule_index,
           unsigned bp_prefix_length = 0,
           size_t blueprint_index = INVALID_BP_ID) {
    auto idx = &head_;

    bool has_blueprint =
        bp_prefix_length != 0 && blueprint_index != INVALID_BP_ID;

    for (unsigned i = 0; i < url.size(); i++) {
      char c = url[i];
      if (c == '<') {
        static struct ParamTraits {
          ParamType type;
          std::string name;
        } paramTraits[] = {
            {ParamType::INT, "<int>"},      {ParamType::UINT, "<uint>"},
            {ParamType::DOUBLE, "<float>"}, {ParamType::DOUBLE, "<double>"},
            {ParamType::STRING, "<str>"},   {ParamType::STRING, "<string>"},
            {ParamType::PATH, "<path>"},
        };

        for (const auto &x : paramTraits) {
          if (url.compare(i, x.name.size(), x.name) == 0) {
            bool found = false;
            for (auto &child : idx->children) {
              if (child.param == x.type) {
                idx = &child;
                i += x.name.size();
                found = true;
                break;
              }
            }
            if (found) break;

            auto new_node_idx = &idx->add_child_node();
            new_node_idx->param = x.type;
            idx = new_node_idx;
            i += x.name.size();
            break;
          }
        }

        i--;
      } else {
        // This part assumes the tree is unoptimized (every node has a max 1
        // character key)
        bool piece_found = false;
        for (auto &child : idx->children) {
          if (child.key[0] == c) {
            idx = &child;
            piece_found = true;
            break;
          }
        }
        if (!piece_found) {
          auto new_node_idx = &idx->add_child_node();
          new_node_idx->key = c;
          // The assumption here is that you'd only need to add a blueprint
          // index if the tree didn't have the BP prefix.
          if (has_blueprint && i == bp_prefix_length)
            new_node_idx->blueprint_index = blueprint_index;
          idx = new_node_idx;
        }
      }
    }

    // check if the last node already has a value (exact url already in Trie)
    if (idx->rule_index)
      throw std::runtime_error("handler already exists for " + url);
    idx->rule_index = rule_index;
  }

private:
  Node head_;
};

/// A blueprint can be considered a smaller section of a Crow app, specifically
/// where the router is concerned.

///
/// You can use blueprints to assign a common prefix to rules' prefix, set
/// custom static and template folders, and set a custom catchall route. You can
/// also assign nest blueprints for maximum Compartmentalization.
class Blueprint {
public:
  Blueprint(const std::string &prefix)
      : prefix_(prefix), static_dir_(prefix), templates_dir_(prefix) {}

  Blueprint(const std::string &prefix, const std::string &static_dir)
      : prefix_(prefix), static_dir_(static_dir) {}

  Blueprint(const std::string &prefix, const std::string &static_dir,
            const std::string &templates_dir)
      : prefix_(prefix), static_dir_(static_dir),
        templates_dir_(templates_dir) {}

  /*
  Blueprint(Blueprint& other)
  {
      prefix_ = std::move(other.prefix_);
      all_rules_ = std::move(other.all_rules_);
  }

  Blueprint(const Blueprint& other)
  {
      prefix_ = other.prefix_;
      all_rules_ = other.all_rules_;
  }
*/
  Blueprint(Blueprint &&value) { *this = std::move(value); }

  Blueprint &operator=(const Blueprint &value) = delete;

  Blueprint &operator=(Blueprint &&value) noexcept {
    prefix_ = std::move(value.prefix_);
    static_dir_ = std::move(value.static_dir_);
    templates_dir_ = std::move(value.templates_dir_);
    all_rules_ = std::move(value.all_rules_);
    catchall_rule_ = std::move(value.catchall_rule_);
    blueprints_ = std::move(value.blueprints_);
    mw_indices_ = std::move(value.mw_indices_);
    return *this;
  }

  bool operator==(const Blueprint &value) { return value.prefix() == prefix_; }

  bool operator!=(const Blueprint &value) { return value.prefix() != prefix_; }

  std::string prefix() const { return prefix_; }

  std::string static_dir() const { return static_dir_; }

  void set_added() { added_ = true; }

  bool is_added() { return added_; }

  DynamicRule &new_rule_dynamic(const std::string &rule) {
    std::string new_rule = '/' + prefix_ + rule;
    auto ruleObject = new DynamicRule(std::move(new_rule));
    ruleObject->custom_templates_base = templates_dir_;
    all_rules_.emplace_back(ruleObject);

    return *ruleObject;
  }

  template <uint64_t N>
  typename black_magic::arguments<N>::type::template rebind<TaggedRule> &
  new_rule_tagged(const std::string &rule) {
    std::string new_rule = '/' + prefix_ + rule;
    using RuleT =
        typename black_magic::arguments<N>::type::template rebind<TaggedRule>;

    auto ruleObject = new RuleT(std::move(new_rule));
    ruleObject->custom_templates_base = templates_dir_;
    all_rules_.emplace_back(ruleObject);

    return *ruleObject;
  }

  void register_blueprint(Blueprint &blueprint) {
    if (blueprints_.empty() || std::find(blueprints_.begin(), blueprints_.end(),
                                         &blueprint) == blueprints_.end()) {
      apply_blueprint(blueprint);
      blueprints_.emplace_back(&blueprint);
    } else
      throw std::runtime_error("blueprint \"" + blueprint.prefix_ +
                               "\" already exists in blueprint \"" + prefix_ +
                               '\"');
  }

  CatchallRule &catchall_rule() { return catchall_rule_; }

  template <typename App, typename... Middlewares> void middlewares() {
    mw_indices_.push<App, Middlewares...>();
  }

private:
  void apply_blueprint(Blueprint &blueprint) {

    blueprint.prefix_ = prefix_ + '/' + blueprint.prefix_;
    blueprint.static_dir_ = static_dir_ + '/' + blueprint.static_dir_;
    blueprint.templates_dir_ = templates_dir_ + '/' + blueprint.templates_dir_;
    for (auto &rule : blueprint.all_rules_) {
      std::string new_rule = '/' + prefix_ + rule->rule_;
      rule->rule_ = new_rule;
    }
    for (Blueprint *bp_child : blueprint.blueprints_) {
      Blueprint &bp_ref = *bp_child;
      apply_blueprint(bp_ref);
    }
  }

  std::string prefix_;
  std::string static_dir_;
  std::string templates_dir_;
  std::vector<std::unique_ptr<BaseRule>> all_rules_;
  CatchallRule catchall_rule_;
  std::vector<Blueprint *> blueprints_;
  detail::middleware_indices mw_indices_;
  bool added_{false};

  friend class Router;
};

/// Handles matching requests to existing rules and upgrade requests.
class Router {
public:
  bool using_ssl;

  Router() : using_ssl(false) {}

  DynamicRule &new_rule_dynamic(const std::string &rule) {
    auto ruleObject = new DynamicRule(rule);
    all_rules_.emplace_back(ruleObject);

    return *ruleObject;
  }

  template <uint64_t N>
  typename black_magic::arguments<N>::type::template rebind<TaggedRule> &
  new_rule_tagged(const std::string &rule) {
    using RuleT =
        typename black_magic::arguments<N>::type::template rebind<TaggedRule>;

    auto ruleObject = new RuleT(rule);
    all_rules_.emplace_back(ruleObject);

    return *ruleObject;
  }

  CatchallRule &catchall_rule() { return catchall_rule_; }

  void internal_add_rule_object(const std::string &rule, BaseRule *ruleObject) {
    internal_add_rule_object(rule, ruleObject, INVALID_BP_ID, blueprints_);
  }

  void internal_add_rule_object(const std::string &rule, BaseRule *ruleObject,
                                const size_t &BP_index,
                                std::vector<Blueprint *> &blueprints) {
    bool has_trailing_slash = false;
    std::string rule_without_trailing_slash;
    if (rule.size() > 1 && rule.back() == '/') {
      has_trailing_slash = true;
      rule_without_trailing_slash = rule;
      rule_without_trailing_slash.pop_back();
    }

    ruleObject->mw_indices_.pack();

    ruleObject->foreach_method([&](int method) {
      per_methods_[method].rules.emplace_back(ruleObject);
      per_methods_[method].trie.add(
          rule, per_methods_[method].rules.size() - 1,
          BP_index != INVALID_BP_ID ? blueprints[BP_index]->prefix().length()
                                    : 0,
          BP_index);

      // directory case:
      //   request to '/about' url matches '/about/' rule
      if (has_trailing_slash) {
        per_methods_[method].trie.add(
            rule_without_trailing_slash, RULE_SPECIAL_REDIRECT_SLASH,
            BP_index != INVALID_BP_ID ? blueprints[BP_index]->prefix().length()
                                      : 0,
            BP_index);
      }
    });

    ruleObject->set_added();
  }

  void register_blueprint(Blueprint &blueprint) {
    if (std::find(blueprints_.begin(), blueprints_.end(), &blueprint) ==
        blueprints_.end()) {
      blueprints_.emplace_back(&blueprint);
    } else
      throw std::runtime_error("blueprint \"" + blueprint.prefix_ +
                               "\" already exists in router");
  }

  void get_recursive_child_methods(Blueprint *blueprint,
                                   std::vector<HTTPMethod> &methods) {
    // we only need to deal with children if the blueprint has absolutely no
    // methods (meaning its index won't be added to the trie)
    if (blueprint->static_dir_.empty() && blueprint->all_rules_.empty()) {
      for (Blueprint *bp : blueprint->blueprints_) {
        get_recursive_child_methods(bp, methods);
      }
    } else if (!blueprint->static_dir_.empty())
      methods.emplace_back(HTTPMethod::Get);
    for (auto &rule : blueprint->all_rules_) {
      rule->foreach_method([&methods](unsigned method) {
        HTTPMethod method_final = static_cast<HTTPMethod>(method);
        if (std::find(methods.begin(), methods.end(), method_final) ==
            methods.end())
          methods.emplace_back(method_final);
      });
    }
  }

  void validate_bp() {
    // Take all the routes from the registered blueprints and add them to
    // `all_rules_` to be processed.
    detail::middleware_indices blueprint_mw;
    validate_bp(blueprints_, blueprint_mw);
  }

  void validate_bp(std::vector<Blueprint *> blueprints,
                   detail::middleware_indices &current_mw) {
    for (unsigned i = 0; i < blueprints.size(); i++) {
      Blueprint *blueprint = blueprints[i];

      if (blueprint->is_added()) continue;

      if (blueprint->static_dir_ == "" && blueprint->all_rules_.empty()) {
        std::vector<HTTPMethod> methods;
        get_recursive_child_methods(blueprint, methods);
        for (HTTPMethod x : methods) {
          int method_index = static_cast<int>(x);
          per_methods_[method_index].trie.add(blueprint->prefix(), 0,
                                              blueprint->prefix().length(),
                                              method_index);
        }
      }

      current_mw.merge_back(blueprint->mw_indices_);
      for (auto &rule : blueprint->all_rules_) {
        if (rule && !rule->is_added()) {
          auto upgraded = rule->upgrade();
          if (upgraded) rule = std::move(upgraded);
          rule->validate();
          rule->mw_indices_.merge_front(current_mw);
          internal_add_rule_object(rule->rule(), rule.get(), i, blueprints);
        }
      }
      validate_bp(blueprint->blueprints_, current_mw);
      current_mw.pop_back(blueprint->mw_indices_);
      blueprint->set_added();
    }
  }

  void validate() {
    for (auto &rule : all_rules_) {
      if (rule && !rule->is_added()) {
        auto upgraded = rule->upgrade();
        if (upgraded) rule = std::move(upgraded);
        rule->validate();
        internal_add_rule_object(rule->rule(), rule.get());
      }
    }
    for (auto &per_method : per_methods_) {
      per_method.trie.validate();
    }
  }

  // TODO maybe add actual_method
  template <typename Adaptor>
  void handle_upgrade(const request &req, response &res, Adaptor &&adaptor) {
    if (req.method >= HTTPMethod::InternalMethodCount) return;

    auto &per_method = per_methods_[static_cast<int>(req.method)];
    auto &rules = per_method.rules;
    size_t rule_index = per_method.trie.find(req.url).rule_index;

    if (!rule_index) {
      for (auto &method : per_methods_) {
        if (method.trie.find(req.url).rule_index) {
          CROW_LOG_DEBUG << "Cannot match method " << req.url << " "
                         << method_name(req.method);
          res = response(405);
          res.end();
          return;
        }
      }

      CROW_LOG_INFO << "Cannot match rules " << req.url;
      res = response(404);
      res.end();
      return;
    }

    if (rule_index >= rules.size())
      throw std::runtime_error("Trie internal structure corrupted!");

    if (rule_index == RULE_SPECIAL_REDIRECT_SLASH) {
      CROW_LOG_INFO << "Redirecting to a url with trailing slash: " << req.url;
      res = response(301);
      res.add_header("Location", req.url + "/");
      res.end();
      return;
    }

    CROW_LOG_DEBUG << "Matched rule (upgrade) '" << rules[rule_index]->rule_
                   << "' " << static_cast<uint32_t>(req.method) << " / "
                   << rules[rule_index]->get_methods();

    try {
      rules[rule_index]->handle_upgrade(req, res, std::move(adaptor));
    } catch (...) {
      exception_handler_(res);
      res.end();
      return;
    }
  }

  void get_found_bp(const std::vector<size_t> &bp_i,
                    const std::vector<Blueprint *> &blueprints,
                    std::vector<Blueprint *> &found_bps, size_t index = 0) {
    // This statement makes 3 assertions:
    // 1. The index is above 0.
    // 2. The index does not lie outside the given blueprint list.
    // 3. The next blueprint we're adding has a prefix that starts the same as
    // the already added blueprint + a slash (the rest is irrelevant).
    //
    // This is done to prevent a blueprint that has a prefix of "bp_prefix2" to
    // be assumed as a child of one that has "bp_prefix".
    //
    // If any of the assertions is untrue, we delete the last item added, and
    // continue using the blueprint list of the blueprint found before, the
    // topmost being the router's list
    auto verify_prefix = [&bp_i, &index, &blueprints, &found_bps]() {
      return index > 0 && bp_i[index] < blueprints.size() &&
             blueprints[bp_i[index]]
                     ->prefix()
                     .substr(0, found_bps[index - 1]->prefix().length() + 1)
                     .compare(std::string(found_bps[index - 1]->prefix() +
                                          '/')) == 0;
    };
    if (index < bp_i.size()) {

      if (verify_prefix()) {
        found_bps.push_back(blueprints[bp_i[index]]);
        get_found_bp(bp_i, found_bps.back()->blueprints_, found_bps, ++index);
      } else {
        if (found_bps.size() < 2) {
          found_bps.clear();
          found_bps.push_back(blueprints_[bp_i[index]]);
        } else {
          found_bps.pop_back();
          Blueprint *last_element = found_bps.back();
          found_bps.push_back(last_element->blueprints_[bp_i[index]]);
        }
        get_found_bp(bp_i, found_bps.back()->blueprints_, found_bps, ++index);
      }
    }
  }

  CatchallRule &get_catch_all(const routing_handle_result &found) {
    std::vector<Blueprint *> bps_found;
    get_found_bp(found.blueprint_indices, blueprints_, bps_found);
    if (!bps_found.empty()) {
      for (size_t i = bps_found.size() - 1; i > 0; i--) {
        if (bps_found[i]->catchall_rule().has_handler()) {
          return bps_found[i]->catchall_rule();
        }
      }
    }
    return catchall_rule_;
  }

  std::string get_error(const routing_handle_result &found) {
    const std::string EMPTY;

    std::vector<Blueprint *> bps_found;
    get_found_bp(found.blueprint_indices, blueprints_, bps_found);
    if (!bps_found.empty()) {
      for (size_t i = bps_found.size() - 1; i > 0; i--) {
        if (bps_found[i]->catchall_rule().has_handler()) {
#ifdef CROW_ENABLE_DEBUG
          return std::string("Redirected to Blueprint \"" +
                             bps_found[i]->prefix() + "\" Catchall rule");
#else
          return EMPTY;
#endif
        }
      }
    } else if (catchall_rule_.has_handler()) {
#ifdef CROW_ENABLE_DEBUG
      return std::string("Redirected to global Catchall rule");
#else
      return EMPTY;
#endif
    }
    return EMPTY;
  }

  std::unique_ptr<routing_handle_result> handle_initial(request &req,
                                                        response &res) {
    HTTPMethod method_actual = req.method;

    std::unique_ptr<routing_handle_result> found{new routing_handle_result(
        0, std::vector<size_t>(), routing_params(),
        HTTPMethod::InternalMethodCount)}; // This is always returned to avoid a
                                           // null pointer dereference.

    // NOTE(EDev): This most likely will never run since the parser should
    // handle this situation and close the connection before it gets here.
    if (CROW_UNLIKELY(req.method >= HTTPMethod::InternalMethodCount))
      return found;
    else if (req.method == HTTPMethod::Head) {
      *found = per_methods_[static_cast<int>(method_actual)].trie.find(req.url);
      // support HEAD requests using GET if not defined as method for the
      // requested URL
      if (!found->rule_index) {
        method_actual = HTTPMethod::Get;
        *found =
            per_methods_[static_cast<int>(method_actual)].trie.find(req.url);
        if (!found->rule_index) // If a route is still not found, return a 404
                                // without executing the rest of the HEAD
                                // specific code.
        {
          CROW_LOG_DEBUG << "Cannot match rules " << req.url;
          res = response(404); // TODO(EDev): Should this redirect to catchall?
          res.end();
          return found;
        }
      }

      res.skip_body = true;
      found->method = method_actual;
      return found;
    } else if (req.method == HTTPMethod::Options) {
      std::string allow = "OPTIONS, HEAD";

      if (req.url == "/*") {
        for (int i = 0; i < static_cast<int>(HTTPMethod::InternalMethodCount);
             i++) {
          if (static_cast<int>(HTTPMethod::Head) == i)
            continue; // HEAD is always allowed

          if (!per_methods_[i].trie.is_empty()) {
            allow.append(", ");
            allow.append(method_name(static_cast<HTTPMethod>(i)));
          }
        }
#ifdef CROW_RETURNS_OK_ON_HTTP_OPTIONS_REQUEST
        res = response(crow::status::OK);
#else
        res = response(crow::status::NO_CONTENT);
#endif

        res.set_header("Allow", allow);
        res.end();
        found->method = method_actual;
        return found;
      } else {
        bool rules_matched = false;
        for (int i = 0; i < static_cast<int>(HTTPMethod::InternalMethodCount);
             i++) {
          if (per_methods_[i].trie.find(req.url).rule_index) {
            rules_matched = true;

            if (static_cast<int>(HTTPMethod::Head) == i)
              continue; // HEAD is always allowed

            allow.append(", ");
            allow.append(method_name(static_cast<HTTPMethod>(i)));
          }
        }
        if (rules_matched) {
#ifdef CROW_RETURNS_OK_ON_HTTP_OPTIONS_REQUEST
          res = response(crow::status::OK);
#else
          res = response(crow::status::NO_CONTENT);
#endif
          res.set_header("Allow", allow);
          res.end();
          found->method = method_actual;
          return found;
        } else {
          CROW_LOG_DEBUG << "Cannot match rules " << req.url;
          res = response(404); // TODO(EDev): Should this redirect to catchall?
          res.end();
          return found;
        }
      }
    } else // Every request that isn't a HEAD or OPTIONS request
    {
      *found = per_methods_[static_cast<int>(method_actual)].trie.find(req.url);
      // TODO(EDev): maybe ending the else here would allow the requests coming
      // from above (after removing the return statement) to be checked on
      // whether they actually point to a route
      if (!found->rule_index) {
        for (auto &per_method : per_methods_) {
          if (per_method.trie.find(req.url)
                  .rule_index) // Route found, but in another method
          {
            res.code = 405;
            found->catch_all = true;
            CROW_LOG_DEBUG << "Cannot match method " << req.url << " "
                           << method_name(method_actual) << ". "
                           << get_error(*found);
            return found;
          }
        }
        // Route does not exist anywhere

        res.code = 404;
        found->catch_all = true;
        CROW_LOG_DEBUG << "Cannot match rules " << req.url << ". "
                       << get_error(*found);
        return found;
      }

      found->method = method_actual;
      return found;
    }
  }

  template <typename App>
  void handle(request &req, response &res, routing_handle_result found) {
    if (found.catch_all) {
      auto catch_all = get_catch_all(found);
      if (catch_all.has_handler()) {
        try {
          catch_all.handler_(req, res);
        } catch (...) { exception_handler_(res); }
      }
      res.end();
    } else {
      HTTPMethod method_actual = found.method;
      const auto &rules = per_methods_[static_cast<int>(method_actual)].rules;
      const size_t rule_index = found.rule_index;

      if (rule_index >= rules.size())
        throw std::runtime_error("Trie internal structure corrupted!");
      if (rule_index == RULE_SPECIAL_REDIRECT_SLASH) {
        CROW_LOG_INFO << "Redirecting to a url with trailing slash: "
                      << req.url;
        res = response(301);
        res.add_header("Location", req.url + "/");
        res.end();
      } else {
        CROW_LOG_DEBUG << "Matched rule '" << rules[rule_index]->rule_ << "' "
                       << static_cast<uint32_t>(req.method) << " / "
                       << rules[rule_index]->get_methods();

        try {
          BaseRule &rule = *rules[rule_index];
          handle_rule<App>(rule, req, res, found.r_params);
        } catch (...) {
          exception_handler_(res);
          res.end();
        }
      }
    }
  }

  template <typename App>
  typename std::enable_if<
      std::tuple_size<typename App::mw_container_t>::value != 0, void>::type
  handle_rule(BaseRule &rule, crow::request &req, crow::response &res,
              const crow::routing_params &rp) {
    if (!rule.mw_indices_.empty()) {
      auto &ctx =
          *reinterpret_cast<typename App::context_t *>(req.middleware_context);
      auto &container = *reinterpret_cast<typename App::mw_container_t *>(
          req.middleware_container);
      detail::middleware_call_criteria_dynamic<false> crit_fwd(
          rule.mw_indices_.indices());

      auto glob_completion_handler = std::move(res.complete_request_handler_);
      res.complete_request_handler_ = [] {};

      detail::middleware_call_helper<decltype(crit_fwd), 0,
                                     typename App::context_t,
                                     typename App::mw_container_t>(
          crit_fwd, container, req, res, ctx);

      if (res.completed_) {
        glob_completion_handler();
        return;
      }

      res.complete_request_handler_ = [&rule, &ctx, &container, &req, &res,
                                       glob_completion_handler] {
        detail::middleware_call_criteria_dynamic<true> crit_bwd(
            rule.mw_indices_.indices());

        detail::after_handlers_call_helper<
            decltype(crit_bwd),
            std::tuple_size<typename App::mw_container_t>::value - 1,
            typename App::context_t, typename App::mw_container_t>(
            crit_bwd, container, ctx, req, res);
        glob_completion_handler();
      };
    }
    rule.handle(req, res, rp);
  }

  template <typename App>
  typename std::enable_if<
      std::tuple_size<typename App::mw_container_t>::value == 0, void>::type
  handle_rule(BaseRule &rule, crow::request &req, crow::response &res,
              const crow::routing_params &rp) {
    rule.handle(req, res, rp);
  }

  void debug_print() {
    for (int i = 0; i < static_cast<int>(HTTPMethod::InternalMethodCount);
         i++) {
      Trie &trie_ = per_methods_[i].trie;
      if (!trie_.is_empty()) {
        CROW_LOG_DEBUG << method_name(static_cast<HTTPMethod>(i));
        trie_.debug_print();
      }
    }
  }

  std::vector<Blueprint *> &blueprints() { return blueprints_; }

  std::function<void(crow::response &)> &exception_handler() {
    return exception_handler_;
  }

  static void default_exception_handler(response &res) {
    // any uncaught exceptions become 500s
    res = response(500);

    try {
      throw;
    } catch (const bad_request &e) {
      res = response(400);
      res.body = e.what();
    } catch (const std::exception &e) {
      CROW_LOG_ERROR << "An uncaught exception occurred: " << e.what();
    } catch (...) {
      CROW_LOG_ERROR << "An uncaught exception occurred. The type was unknown "
                        "so no information was available.";
    }
  }

private:
  CatchallRule catchall_rule_;

  struct PerMethod {
    std::vector<BaseRule *> rules;
    Trie trie;

    // rule index 0, 1 has special meaning; preallocate it to avoid duplication.
    PerMethod() : rules(2) {}
  };
  std::array<PerMethod, static_cast<int>(HTTPMethod::InternalMethodCount)>
      per_methods_;
  std::vector<std::unique_ptr<BaseRule>> all_rules_;
  std::vector<Blueprint *> blueprints_;
  std::function<void(crow::response &)> exception_handler_ =
      &default_exception_handler;
};
} // namespace crow

namespace crow { return {}; } // namespace crow

/**
 * \file crow/app.h
 * \brief This file includes the definition of the crow::Crow class,
 * the crow::App and crow::SimpleApp aliases, and some macros.
 *
 * In this file are defined:
 * - crow::Crow
 * - crow::App
 * - crow::SimpleApp
 * - \ref CROW_ROUTE
 * - \ref CROW_BP_ROUTE
 * - \ref CROW_WEBSOCKET_ROUTE
 * - \ref CROW_MIDDLEWARES
 * - \ref CROW_CATCHALL_ROUTE
 * - \ref CROW_BP_CATCHALL_ROUTE
 */

#include <chrono>
#include <condition_variable>
#include <cstdint>
#include <functional>
#include <future>
#include <memory>
#include <string>
#include <thread>
#include <type_traits>

#ifdef CROW_ENABLE_COMPRESSION
#endif // #ifdef CROW_ENABLE_COMPRESSION

#ifdef CROW_MSVC_WORKAROUND

#define CROW_ROUTE(app, url)                                                   \
  app.route_dynamic(url) // See the documentation in the comment below.
#define CROW_BP_ROUTE(blueprint, url)                                          \
  blueprint.new_rule_dynamic(url) // See the documentation in the comment below.

#else // #ifdef CROW_MSVC_WORKAROUND

/**
 * \def CROW_ROUTE(app, url)
 * \brief Creates a route for app using a rule.
 *
 * It use crow::Crow::route_dynamic or crow::Crow::route to define
 * a rule for your application. It's usage is like this:
 *
 * ```cpp
 * auto app = crow::SimpleApp(); // or crow::App()
 * CROW_ROUTE(app, "/")
 * ([](){
 *     return "<h1>Hello, world!</h1>";
 * });
 * ```
 *
 * This is the recommended way to define routes in a crow application.
 * \see [Page of guide "Routes"](https://crowcpp.org/master/guides/routes/).
 */
#define CROW_ROUTE(app, url)                                                   \
  app.template route<crow::black_magic::get_parameter_tag(url)>(url)

/**
 * \def CROW_BP_ROUTE(blueprint, url)
 * \brief Creates a route for a blueprint using a rule.
 *
 * It may use crow::Blueprint::new_rule_dynamic or
 * crow::Blueprint::new_rule_tagged to define a new rule for
 * an given blueprint. It's usage is similar
 * to CROW_ROUTE macro:
 *
 * ```cpp
 * crow::Blueprint my_bp();
 * CROW_BP_ROUTE(my_bp, "/")
 * ([](){
 *     return "<h1>Hello, world!</h1>";
 * });
 * ```
 *
 * This is the recommended way to define routes in a crow blueprint
 * because of its compile-time capabilities.
 *
 * \see [Page of the guide
 * "Blueprints"](https://crowcpp.org/master/guides/blueprints/).
 */
#define CROW_BP_ROUTE(blueprint, url)                                          \
  blueprint.new_rule_tagged<crow::black_magic::get_parameter_tag(url)>(url)

/**
 * \def CROW_WEBSOCKET_ROUTE(app, url)
 * \brief Defines WebSocket route for app.
 *
 * It binds a WebSocket route to app. Easy solution to implement
 * WebSockets in your app. The usage syntax of this macro is
 * like this:
 *
 * ```cpp
 * auto app = crow::SimpleApp(); // or crow::App()
 * CROW_WEBSOCKET_ROUTE(app, "/ws")
 *     .onopen([&](crow::websocket::connection& conn){
 *                do_something();
 *            })
 *     .onclose([&](crow::websocket::connection& conn, const std::string&
 * reason, uint16_t){ do_something();
 *             })
 *     .onmessage([&](crow::websocket::connection&, const std::string& data,
 * bool is_binary){ if (is_binary) do_something(data); else
 *                       do_something_else(data);
 *               });
 * ```
 *
 * \see [Page of the guide
 * "WebSockets"](https://crowcpp.org/master/guides/websockets/).
 */
#define CROW_WEBSOCKET_ROUTE(app, url)                                         \
  app.route<crow::black_magic::get_parameter_tag(url)>(url)                    \
      .websocket<std::remove_reference<decltype(app)>::type>(&app)

/**
 * \def CROW_MIDDLEWARES(app, ...)
 * \brief Enable a Middleware for an specific route in app
 * or blueprint.
 *
 * It defines the usage of a Middleware in one route. And it
 * can be used in both crow::SimpleApp (and crow::App) instances and
 * crow::Blueprint. Its usage syntax is like this:
 *
 * ```cpp
 * auto app = crow::SimpleApp(); // or crow::App()
 * CROW_ROUTE(app, "/with_middleware")
 * .CROW_MIDDLEWARES(app, LocalMiddleware) // Can be used more than one
 * ([]() {                                 // middleware.
 *     return "Hello world!";
 * });
 * ```
 *
 * \see [Page of the guide
 * "Middlewares"](https://crowcpp.org/master/guides/middleware/).
 */
#define CROW_MIDDLEWARES(app, ...)                                             \
  template middlewares<typename std::remove_reference<decltype(app)>::type,    \
                       __VA_ARGS__>()

#endif // #ifdef CROW_MSVC_WORKAROUND

/**
 * \def CROW_CATCHALL_ROUTE(app)
 * \brief Defines a custom catchall route for app using a
 * custom rule.
 *
 * It defines a handler when the client make a request for an
 * undefined route. Instead of just reply with a `404` status
 * code (default behavior), you can define a custom handler
 * using this macro.
 *
 * \see [Page of the guide "Routes" (Catchall
 * routes)](https://crowcpp.org/master/guides/routes/#catchall-routes).
 */
#define CROW_CATCHALL_ROUTE(app) app.catchall_route()

/**
 * \def CROW_BP_CATCHALL_ROUTE(blueprint)
 * \brief Defines a custom catchall route for blueprint
 * using a custom rule.
 *
 * It defines a handler when the client make a request for an
 * undefined route in the blueprint.
 *
 * \see [Page of the guide "Blueprint" (Define a custom Catchall
 * route)](https://crowcpp.org/master/guides/blueprints/#define-a-custom-catchall-route).
 */
#define CROW_BP_CATCHALL_ROUTE(blueprint) blueprint.catchall_rule()

/**
 * \namespace crow
 * \brief The main namespace of the library. In this namespace
 * is defined the most important classes and functions of the
 * library.
 *
 * Within this namespace, the Crow class, Router class, Connection
 * class, and other are defined.
 */
namespace crow {
#ifdef CROW_ENABLE_SSL
using ssl_context_t = asio::ssl::context;
#endif
/**
 * \class Crow
 * \brief The main server application class.
 *
 * Use crow::SimpleApp or crow::App<Middleware1, Middleware2, etc...> instead of
 * directly instantiate this class.
 */
template <typename... Middlewares> class Crow {
public:
  /// \brief This is the crow application
  using self_t = Crow;

  /// \brief The HTTP server
  using server_t = Server<Crow, TCPAcceptor, SocketAdaptor, Middlewares...>;
  /// \brief An HTTP server that runs on unix domain socket
  using unix_server_t =
      Server<Crow, UnixSocketAcceptor, UnixSocketAdaptor, Middlewares...>;
#ifdef CROW_ENABLE_SSL
  /// \brief An HTTP server that runs on SSL with an SSLAdaptor
  using ssl_server_t = Server<Crow, TCPAcceptor, SSLAdaptor, Middlewares...>;
#endif
  Crow() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Construct Crow with a subset of middleware
  template <typename... Ts>
  Crow(Ts &&...ts)
      : middlewares_(make_middleware_tuple(std::forward<Ts>(ts)...)) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Process an Upgrade request
  ///
  /// Currently used to upgrade an HTTP connection to a WebSocket connection
  template <typename Adaptor>
  void handle_upgrade(const request &req, response &res, Adaptor &&adaptor) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Process only the method and URL of a request and provide a route
  /// (or an error response)
  std::unique_ptr<routing_handle_result> handle_initial(request &req,
                                                        response &res) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Process the fully parsed request and generate a response for it
  void handle(request &req, response &res,
              std::unique_ptr<routing_handle_result> &found) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Process a fully parsed request from start to finish (primarily used
  /// for debugging)
  void handle_full(request &req, response &res) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Create a dynamic route using a rule (**Use CROW_ROUTE instead**)
  DynamicRule &route_dynamic(const std::string &rule) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Create a route using a rule (**Use CROW_ROUTE instead**)
  template <uint64_t Tag>
  auto route(const std::string &rule) ->
      typename std::invoke_result<decltype(&Router::new_rule_tagged<Tag>),
                                  Router, const std::string &>::type { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Create a route for any requests without a proper route (**Use
  /// CROW_CATCHALL_ROUTE instead**)
  CatchallRule &catchall_route() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Set the default max payload size for websockets
  self_t &websocket_max_payload(uint64_t max_payload) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Get the default max payload size for websockets
  uint64_t websocket_max_payload() { __builtin_trap() /* STUB: not implemented */; }

  self_t &signal_clear() { __builtin_trap() /* STUB: not implemented */; }

  self_t &signal_add(int signal_number) { __builtin_trap() /* STUB: not implemented */; }

  std::vector<int> signals() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Set the port that Crow will handle requests on
  self_t &port(std::uint16_t port) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Get the port that Crow will handle requests on
  std::uint16_t port() const { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Set status variable to note that the address that Crow will handle
  /// requests on is bound
  void address_is_bound() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Get whether address that Crow will handle requests on is bound
  bool is_bound() const { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Set the connection timeout in seconds (default is 5)
  self_t &timeout(std::uint8_t timeout) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Set the server name included in the 'Server' HTTP response header.
  /// If set to an empty string, the header will be omitted by default.
  self_t &server_name(std::string server_name) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief The IP address that Crow will handle requests on (default is
  /// 0.0.0.0)
  self_t &bindaddr(std::string bindaddr) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Get the address that Crow will handle requests on
  std::string bindaddr() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Disable tcp/ip and use unix domain socket instead
  self_t &local_socket_path(std::string path) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Get the unix domain socket path
  std::string local_socket_path() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Run the server on multiple threads using all available threads
  self_t &multithreaded() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Run the server on multiple threads using a specific number
  self_t &concurrency(unsigned int concurrency) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Get the number of threads that server is using
  std::uint16_t concurrency() const { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Set the server's log level
  ///
  /// Possible values are:
  /// - crow::LogLevel::Debug       (0)
  /// - crow::LogLevel::Info        (1)
  /// - crow::LogLevel::Warning     (2)
  /// - crow::LogLevel::Error       (3)
  /// - crow::LogLevel::Critical    (4)
  self_t &loglevel(LogLevel level) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Set the response body size (in bytes) beyond which Crow
  /// automatically streams responses (Default is 1MiB)
  ///
  /// Any streamed response is unaffected by Crow's timer, and therefore won't
  /// timeout before a response is fully sent.
  self_t &stream_threshold(size_t threshold) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Get the response body size (in bytes) beyond which Crow
  /// automatically streams responses
  size_t &stream_threshold() { __builtin_trap() /* STUB: not implemented */; }

  self_t &register_blueprint(Blueprint &blueprint) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Set the function to call to handle uncaught exceptions generated in
  /// routes (Default generates error 500).
  ///
  /// The function must have the following signature: void(crow::response&).
  /// It must set the response passed in argument to the function, which will be
  /// sent back to the client. See Router::default_exception_handler() for the
  /// default implementation.
  template <typename Func> self_t &exception_handler(Func &&f) { __builtin_trap() /* STUB: not implemented */; }

  std::function<void(crow::response &)> &exception_handler() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Set a custom duration and function to run on every tick
  template <typename Duration, typename Func> self_t &tick(Duration d, Func f) { __builtin_trap() /* STUB: not implemented */; }

#ifdef CROW_ENABLE_COMPRESSION

  self_t &use_compression(compression::algorithm algorithm) { __builtin_trap() /* STUB: not implemented */; }

  compression::algorithm compression_algorithm() { __builtin_trap() /* STUB: not implemented */; }

  bool compression_used() const { __builtin_trap() /* STUB: not implemented */; }
#endif

  /// \brief Apply blueprints
  void add_blueprint() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Go through the rules, upgrade them if possible, and add them to the
  /// list of rules
  void add_static_dir() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief A wrapper for `validate()` in the router
  void validate() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Run the server
  void run() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Non-blocking version of \ref run()
  ///
  /// The output from this method needs to be saved into a variable!
  /// Otherwise the call will be made on the same thread.
  std::future<void> run_async() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Stop the server
  void stop() { __builtin_trap() /* STUB: not implemented */; }

  void close_websockets() { __builtin_trap() /* STUB: not implemented */; }

  void add_websocket(std::shared_ptr<websocket::connection> conn) { __builtin_trap() /* STUB: not implemented */; }

  void remove_websocket(std::shared_ptr<websocket::connection> conn) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Print the routing paths defined for each HTTP method
  void debug_print() { __builtin_trap() /* STUB: not implemented */; }

#ifdef CROW_ENABLE_SSL

  /// \brief Use certificate and key files for SSL
  self_t &ssl_file(const std::string &crt_filename,
                   const std::string &key_filename) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Use `.pem` file for SSL
  self_t &ssl_file(const std::string &pem_filename) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Use certificate chain and key files for SSL
  self_t &ssl_chainfile(const std::string &crt_filename,
                        const std::string &key_filename) { __builtin_trap() /* STUB: not implemented */; }

  self_t &ssl(asio::ssl::context &&ctx) { __builtin_trap() /* STUB: not implemented */; }

  bool ssl_used() const { __builtin_trap() /* STUB: not implemented */; }
#else

  template <typename T, typename... Remain>
  self_t &ssl_file(T &&, Remain &&...) { __builtin_trap() /* STUB: not implemented */; }

  template <typename T, typename... Remain>
  self_t &ssl_chainfile(T &&, Remain &&...) { __builtin_trap() /* STUB: not implemented */; }

  template <typename T> self_t &ssl(T &&) { __builtin_trap() /* STUB: not implemented */; }

  bool ssl_used() const { __builtin_trap() /* STUB: not implemented */; }
#endif

  // middleware
  using context_t = detail::context<Middlewares...>;
  using mw_container_t = std::tuple<Middlewares...>;
  template <typename T> typename T::context &get_context(const request &req) { __builtin_trap() /* STUB: not implemented */; }

  template <typename T> T &get_middleware() { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Wait until the server has properly started
  std::cv_status wait_for_server_start(std::chrono::milliseconds wait_timeout =
                                           std::chrono::milliseconds(3000)) { __builtin_trap() /* STUB: not implemented */; }

private:
  template <typename... Ts>
  std::tuple<Middlewares...> make_middleware_tuple(Ts &&...ts) { __builtin_trap() /* STUB: not implemented */; }

  /// \brief Notify anything using \ref wait_for_server_start() to proceed
  void notify_server_start() { __builtin_trap() /* STUB: not implemented */; }

  void set_static_routes_added() { __builtin_trap() /* STUB: not implemented */; }

  bool are_static_routes_added() { __builtin_trap() /* STUB: not implemented */; }

private:
  std::uint8_t timeout_{5};
  uint16_t port_ = 80;
  unsigned int concurrency_ = 2;
  std::atomic_bool is_bound_ = false;
  uint64_t max_payload_{UINT64_MAX};
  std::string server_name_ = std::string("Crow/") + VERSION;
  std::string bindaddr_ = "0.0.0.0";
  bool use_unix_ = false;
  size_t res_stream_threshold_ = 1048576;
  Router router_;
  bool static_routes_added_{false};

#ifdef CROW_ENABLE_COMPRESSION
  compression::algorithm comp_algorithm_;
  bool compression_used_{false};
#endif

  std::chrono::milliseconds tick_interval_;
  std::function<void()> tick_function_;

  std::tuple<Middlewares...> middlewares_;

#ifdef CROW_ENABLE_SSL
  std::unique_ptr<ssl_server_t> ssl_server_;
  bool ssl_used_{false};
  ssl_context_t ssl_context_{asio::ssl::context::sslv23};
#endif

  std::unique_ptr<server_t> server_;
  std::unique_ptr<unix_server_t> unix_server_;

  std::vector<int> signals_{SIGINT, SIGTERM};

  bool server_started_{false};
  std::condition_variable cv_started_;
  std::mutex start_mutex_;
  std::mutex websockets_mutex_; ///< \brief mutex to protect websockets_
  std::vector<std::shared_ptr<websocket::connection>> websockets_;
};

/// \brief Alias of Crow<Middlewares...>. Useful if you want
/// a instance of an Crow application that require Middlewares
template <typename... Middlewares> using App = Crow<Middlewares...>;

/// \brief Alias of Crow<>. Useful if you want a instance of
/// an Crow application that doesn't require of Middlewares
using SimpleApp = Crow<>;
} // namespace crow
