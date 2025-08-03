
#pragma once

#include <string>
#include <sstream>

#include "ferrum/utils/base.hpp"


FERRUM_NAMESPACE_BEGIN


enum class FERRUM_HTTP_METHOD {};
enum class FERRUM_HTTP_VERSION {};


/// @brief Represents an HTTP/1.1 request with basic parsing of method and path
class HttpRequest {
public:
    std::string method; ///< HTTP method (GET, POST, etc.)
    std::string path;   ///< Requested path (e.g., /index)
    std::string raw;    ///< Full raw request

    /// @brief Constructs an HttpRequest from raw request data
    /// @param request_data The raw request string from the socket
    explicit HttpRequest(const std::string& request_data);

    FERRUM_DEFAULT_COPY(HttpRequest)
    FERRUM_DEFAULT_MOVE(HttpRequest)

private:
    /// @brief Parses the raw HTTP request to extract method and path
    void parse();
};


FERRUM_NAMESPACE_END