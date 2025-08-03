#include "ferrum/utils/base.hpp"
#include "ferrum/http/httpResponse.hpp"


FERRUM_NAMESPACE_BEGIN

HttpResponse::HttpResponse() = default;

void HttpResponse::setStatus(int code, const std::string& reason) {}

void HttpResponse::setHeader(const std::string& key, const std::string& value) {}

void HttpResponse::setBody(const std::string& content) {}

void HttpResponse::send(int cliend_fd)const {}

FERRUM_NAMESPACE_END