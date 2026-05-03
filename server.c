#include <sys/socket.h>
#include <stdio.h>
#include <arpa/inet.h>
#include <string.h>
#include <sys/socket.h>

int main (void) {
    int tcp_socket = socket(AF_INET, SOCK_STREAM, 0); // socket( int domain, int type, int protocol );

    // Error handling
    if (0 > tcp_socket) { perror("socket"); return 1; } // perror() <= <stdio.h>

    // Binding the socket
    struct sockaddr_in bind_addr;
    memset(&bind_addr, 0, sizeof(bind_addr));
    bind_addr.sin_port = htons(6969);
    bind_addr.sin_family = AF_INET;
    bind_addr.sin_addr.s_addr = INADDR_ANY;
    
    int rc = bind(tcp_socket, (const struct sockaddr*)&bind_addr, sizeof(bind_addr));
    if (0 > rc) { perror("bind()"); return 1;}
    printf("bind successfull\n");
}