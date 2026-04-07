#include <iostream>
#include <cstring>
#include <sstream>
#include <vector>
#include <set>
int main(){
	std::string line;
	std::getline(std::cin, line);
	std::stringstream ss(line);
	//проверка на то что строка пустая
	std::set<char> vars;
	std::string token;
	while (ss >> token){
		//if (token == "AND" || token == "OR" || token == "NOT")
		if (token.size() == 1 && token[0] >= 'A' && token[0] <= 'Z'){
			vars.insert(token[0]);
		}
	} 
	//проверка что мнжество пустое
	for (char var : vars){
		std::cout << var << " ";
	}
	std::cout << std::endl;
}
