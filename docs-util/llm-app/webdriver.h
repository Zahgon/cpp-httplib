// webdriver.h — Thin W3C WebDriver client using cpp-httplib + nlohmann/json.
// SPDX-License-Identifier: MIT
//
// Usage:
//   webdriver::Session session;  // starts headless Firefox via geckodriver
//   session.navigate("http://localhost:8080");
//   auto el = session.css("h1");
//   assert(el.text() == "Hello!");
//   // session destructor closes the browser
#pragma once

#include "httplib.h"
#include <nlohmann/json.hpp>

#include <stdexcept>
#include <string>
#include <thread>
#include <vector>

namespace webdriver {

using json = nlohmann::json;

// ─── Errors ──────────────────────────────────────────────────

class Error : public std::runtime_error {
public:
  using std::runtime_error::runtime_error;
};

// ─── Forward declarations ────────────────────────────────────

class Session;

// ─── Element ─────────────────────────────────────────────────

class Element {
  friend class Session;

  httplib::Client *cli_;
  std::string session_id_;
  std::string element_id_;

public:
  Element(httplib::Client *cli, const std::string &session_id,
          const std::string &element_id)
      : cli_(cli), session_id_(session_id), element_id_(element_id) { __builtin_trap() /* STUB: not implemented */; }

  std::string url(const std::string &suffix = "") const { __builtin_trap() /* STUB: not implemented */; }

public:
  std::string text() const { __builtin_trap() /* STUB: not implemented */; }

  std::string attribute(const std::string &name) const { __builtin_trap() /* STUB: not implemented */; }

  std::string property(const std::string &name) const { __builtin_trap() /* STUB: not implemented */; }

  void click() const { __builtin_trap() /* STUB: not implemented */; }

  void send_keys(const std::string &keys) const { __builtin_trap() /* STUB: not implemented */; }

  void clear() const { __builtin_trap() /* STUB: not implemented */; }

  std::string tag_name() const { __builtin_trap() /* STUB: not implemented */; }

  bool is_displayed() const { __builtin_trap() /* STUB: not implemented */; }
};

// ─── Session ─────────────────────────────────────────────────

class Session {
  httplib::Client cli_;
  std::string session_id_;

  // W3C WebDriver uses this key for element references
  static constexpr const char *ELEMENT_KEY =
      "element-6066-11e4-a52e-4f735466cecf";

  std::string extract_element_id(const json &value) const { __builtin_trap() /* STUB: not implemented */; }

  std::string url(const std::string &suffix) const { __builtin_trap() /* STUB: not implemented */; }

public:
  explicit Session(const std::string &host = "127.0.0.1", int port = 4444)
      : cli_(host, port) { __builtin_trap() /* STUB: not implemented */; }

  ~Session() { __builtin_trap() /* STUB: not implemented */; }

  // Non-copyable, non-movable (owns a session)
  Session(const Session &) = delete;
  Session &operator=(const Session &) = delete;

  // ─── Navigation ──────────────────────────────────────────

  void navigate(const std::string &nav_url) { __builtin_trap() /* STUB: not implemented */; }

  std::string title() { __builtin_trap() /* STUB: not implemented */; }

  std::string current_url() { __builtin_trap() /* STUB: not implemented */; }

  // ─── Find elements ──────────────────────────────────────

  Element find(const std::string &using_, const std::string &value) { __builtin_trap() /* STUB: not implemented */; }

  std::vector<Element> find_all(const std::string &using_,
                                const std::string &value) { __builtin_trap() /* STUB: not implemented */; }

  // Convenience: find by CSS selector
  Element css(const std::string &selector) { __builtin_trap() /* STUB: not implemented */; }

  std::vector<Element> css_all(const std::string &selector) { __builtin_trap() /* STUB: not implemented */; }

  // ─── Wait ────────────────────────────────────────────────

  // Poll for an element until it appears or timeout
  Element wait_for(const std::string &selector, int timeout_ms = 5000) { __builtin_trap() /* STUB: not implemented */; }

  // Wait until a JS expression returns truthy
  bool wait_until(const std::string &script, int timeout_ms = 5000) { __builtin_trap() /* STUB: not implemented */; }

  // ─── Execute script ─────────────────────────────────────

  std::string execute_script(const std::string &script,
                             const json &args = json::array()) { __builtin_trap() /* STUB: not implemented */; }

  // ─── Page source ────────────────────────────────────────

  std::string page_source() { __builtin_trap() /* STUB: not implemented */; }
};

} // namespace webdriver
