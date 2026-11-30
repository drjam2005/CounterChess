#include "../include/helpers.h"
#include <stdint.h>
#include <errno.h>
#include <sys/socket.h>

ssize_t recvAll(int socketfd, void* buffer, size_t expectedSize, int flags) {
	size_t currentRecievedSize = 0;

	while(currentRecievedSize < expectedSize) {
		ssize_t res = recv(socketfd, (uint8_t*)buffer + (currentRecievedSize), expectedSize - currentRecievedSize, flags);
		if (res < 0) {
			if (errno == EINTR) continue;
			return res;
		}
		if (res == 0) {
			if (currentRecievedSize > 0) {
				errno = ECONNRESET;
				return -1;
			}
			return 0;
		}

		currentRecievedSize += res;
	}

	return currentRecievedSize;
}

ssize_t sendAll(int socketfd, const void* buffer, size_t expectedSize, int flags) {
	size_t currentSentSize = 0;
#ifdef MSG_NOSIGNAL
	flags |= MSG_NOSIGNAL;
#endif

	while(currentSentSize < expectedSize) {
		ssize_t res = send(socketfd, (uint8_t*)buffer + (currentSentSize), expectedSize - currentSentSize, flags);
		if (res < 0) {
			if (errno == EINTR) continue;
			return res;
		}
		if (res == 0) return res;

		currentSentSize += res;
	}

	return currentSentSize;
}
