#include <stdio.h>
#include <sys/socket.h>
#include <unistd.h>
#include <netinet/in.h>
#include <arpa/inet.h>

int main() {

	int fd1 = socket(AF_INET, SOCK_STREAM, 0);

	struct sockaddr_in addr;
	addr.sin_family= AF_INET;
	addr.sin_port = htons(22);
	addr.sin_addr.s_addr = inet_addr("127.0.0.1");

	int result = connect(fd1,(struct sockaddr*)&addr, sizeof(addr));

	if(result == 0) {
		printf("open");
	}
	else {
		printf("close");
	}

	close(fd1);

}
