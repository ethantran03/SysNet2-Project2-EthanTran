// socketClient.cpp

#include <iostream>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>

using namespace std;

int main() {

    // Create socket
    int sock = socket(AF_INET, SOCK_STREAM, 0);

    // Define server address
    struct sockaddr_in serv_addr;
    serv_addr.sin_family = AF_INET;
    serv_addr.sin_port = htons(8080);

    // Convert IPv4 address from text to binary
    inet_pton(AF_INET, "127.0.0.1", &serv_addr.sin_addr);

    // Connect to server (3-way handshake)
    connect(sock, (struct sockaddr*)&serv_addr, sizeof(serv_addr));

    // Send message
    const char* message = "Hello from the client!";
    send(sock, message, 22, 0);

    cout << "Message sent!" << endl;

    // Close socket
    close(sock);

    return 0;
}
