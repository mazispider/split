#include <iostream>

#include <string>

#include <vector>

#include <sstream>

std::vector<std::string> stringSplit(const std::string& text, char delimiter) {
	std::vector<std::string> sv;
	std::string token;
	std::istringstream str(text);
	while (std::getline(str, token, delimiter)) {
		if (token.length() != 0)
			sv.push_back(token);
	}
	return sv;
}

int main() {

	std::string strText;
	std::getline(std::cin, strText);
	auto v1 = stringSplit(strText, ',');
	for (auto& s : v1) {
		std::cout << s.length() << ':' << s << std::endl;
	}
	return 0;
}
