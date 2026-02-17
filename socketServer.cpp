// socketServer.cpp

#include <iostream>
#include <sys/socket.h>
#include <netinet/in.h>
#include <unistd.h>

using namespace std;

int main() {

    // Create server socket
    int server_fd = socket(AF_INET, SOCK_STREAM, 0);

    // Define address
    struct sockaddr_in address;
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = INADDR_ANY;
    address.sin_port = htons(8080);

    // Bind socket
    bind(server_fd, (struct sockaddr*)&address, sizeof(address));

    // Listen for connections
    listen(server_fd, 3);
    cout << "Waiting for connection..." << endl;

    // Accept connection
    int client_socket = accept(server_fd, nullptr, nullptr);

    // Receive message
    char buffer[1024] = {0};
    read(client_socket, buffer, 1024);

    cout << "Client said: " << buffer << endl;

    // Close sockets (Finish handshake)
    close(client_socket);
    close(server_fd);

    return 0;
}
