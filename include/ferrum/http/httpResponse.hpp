#pragma once

#include <string>
#include <unordered_map>
#include <sstream>

#include "ferrum/utils/base.hpp"


FERRUM_NAMESPACE_BEGIN
#pragma once
#include <string>

/// @brief Represents an HTTP/1.1 response
class HttpResponse {
    ///< Status line (e.g., HTTP/1.1 200 OK)
    std::string status_line; 
    // formated headers
    std::string headers;
    // body content
    std::string body; 


public:
    FERRUM_DEFAULT_COPY(HttpResponse)
    FERRUM_DEFAULT_MOVE(HttpResponse)

    /// @brief Sets the HTTP status code and reason
    /// @param code Numeric status code (e.g. 200)
    /// @param reason Human-readable reason phrase
    void setStatus(int code, const std::string& reason);

    /// @brief Adds a header to the response
    /// @param key Header name (e.g. Content-Type)
    /// @param value Header value (e.g. text/html)
    void setHeader(const std::string& key, const std::string& value);

    /// @brief Sets the response body and updates Content-Length automatically
    /// @param content Body content string
    void setBody(const std::string& content);

    /// @brief Sends the complete HTTP response to a client
    /// @param client_fd File descriptor of the client socket
    void send(int client_fd) const;
};

FERRUM_NAMESPACE_END