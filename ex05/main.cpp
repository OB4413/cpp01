#include "Harl.hpp"

int main()
{
	Harl h;

	std::cout << "[debug]\n";
	h.complain("debug");
	std::cout << "[info]\n";
	h.complain("info");
	std::cout << "[warning]\n";
	h.complain("warning");
	std::cout << "[error]\n";
	h.complain("error");
	std::cout << "[ffffff]\n";
	h.complain("ffffff");
}
