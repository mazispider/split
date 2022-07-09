#include <iostream>

#include <string>

#include <vector>

#include <sstream>
//I cannot return variable by reference because sv is temporary variale and strings will get destroyed at the end of the function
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
