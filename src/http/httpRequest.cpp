#include "ferrum/http/httpRequest.hpp"
#include "ferrum/utils/base.hpp"

FERRUM_NAMESPACE_BEGIN

HttpRequest::HttpRequest(const std::string& request_data) : raw{request_data} {
    parse();
}


void HttpRequest::parse() {
    size_t method_end = raw.find(' ');
    if (method_end == std::string::npos) return;
    method = raw.substr(0, method_end);

    size_t path_start = method_end + 1;
    size_t path_end = raw.find(' ', path_start);
    if (path_end == std::string::npos) return;

    path = raw.substr(path_start, path_end - path_start);
}


FERRUM_NAMESPACE_END
