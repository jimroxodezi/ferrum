#include <iostream>
#include <unistd.h>
#include <cstring>
#include <sys/socket.h>
#include <netinet/in.h>

#include "ferrum/server/server.hpp"
#include "ferrum/utils/base.hpp"

FERRUM_NAMESPACE_BEGIN

HttpServer::HttpServer(int port, const std::string& host = "0.0.0.0") :
    port_{port}, host_{host} {
        setUpSocket();
}

void HttpServer::setUpSocket() {
     if ((sock_fd = socket(AF_INET, SOCK_STREAM | SOCK_NONBLOCK, 0)) < 0) {
    throw std::runtime_error("Failed to create a TCP socket");
  }
}



FERRUM_NAMESPACE_END