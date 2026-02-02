// My_future_project.cpp: определяет точку входа для приложения.
//

#include "My_future_project.h"
#include <iostream>
#include <vector>

using namespace std;

int main()
{
	std::cout << "Just for starters\nSome code to pull on github repo" << std::endl;
	std::vector<int> vec = { 1, 2, 10, 8 };

	for(int v : vec) {
		std::cout << v * 2 << std::endl;
	}

	return 0;
}
