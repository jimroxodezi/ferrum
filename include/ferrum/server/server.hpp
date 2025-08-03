#pragma once


#include <iostream>
#include <unistd.h>
#include <cstring>
#include <sys/socket.h>
#include <netinet/in.h>
#include <functional>
#include "ferrum/http/httpRequest.hpp"
#include "ferrum/http/httpResponse.hpp"

FERRUM_NAMESPACE_BEGIN


class HttpServer {
    explicit HttpServer(int port, const std::string& host = "0.0.0.0");
    HttpServer() = default;

    // server is a singleton
    FERRUM_NOT_COPYABLE(HttpServer)
    FERRUM_NOT_MOVABLE(HttpServer)


    private:
    int port_;
    std::string host_;
    int sock_fd;

    void setUpSocket();
};


FERRUM_NAMESPACE_END