#pragma once
#include <iostream>
#include <cstdint>
#include <sys/socket.h>

using ServerFD = std::int32_t;

/*enum class ServerStatus {
	off, 
	on
};*/

class Server
{
	private:

	ServerFD serverFD; 

	// actually create server ID (socket);

		
	public:
		Server() = default;
		Server(const Server &other) = default;
		Server& operator=(const Server &other) = default;
		Server(Server&& other) = default;
		Server& operator=(Server&& other) = default;
		~Server() = default;

};


ServerFD createServerFD(const Server& serv) {

	ServerFD servFD {socket(AF_INET, SOCK_DGRAM, 0)};

	if (servFD == -1) {
		std::cerr << "Error: Could not create Server socket\n";
		return -1;
	}
	return servFD;
}

// NOTE ALL ERRORS MUST GO TO A ERROR LOG FILE