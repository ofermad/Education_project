// My_future_project.cpp: определяет точку входа для приложения.
// Проект: Сетевой чат

#include "My_future_project.h"
#include <boost/asio.hpp>

using namespace std;

int main()
{
	std::cout << "Just for starters\nSome code to pull on github repo" << std::endl;
	std::vector<int> vec = { 1, 2, 10, 8 };

	for(int v : vec) {
		std::cout << v * 2 << std::endl;
	}

	boost::asio::io_context io;
	boost::asio::steady_timer t(io, boost::asio::chrono::seconds(1));
	t.wait();
	std::cout << "Asio works\n";


	return 0;
}
