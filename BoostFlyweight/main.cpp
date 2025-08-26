#include <iostream>
#include <vector>
#include "String.h"
#include <boost/flyweight.hpp>

using SharedString = boost::flyweights::flyweight<WithoutFlyweight::String>;
int&& Add(int x, int y) {
	return x + y;
}
int main() {
	auto&& p = Add(3, 5);
	using namespace WithoutFlyweight;
	std::vector<SharedString> strings{};
	SharedString s1("C++");
	for (int i = 0; i < 100; ++i) {
		strings.push_back(s1);
	}

	String::ShowCount();

	//#if __cplusplus == 201402L
	//	std::cout << "Estoy en C++14\n";
	//#elif __cplusplus == 201703L
	//	std::cout << "Estoy en C++17\n";
	//#elif __cplusplus == 202002L
	//	std::cout << "Estoy en C++20\n";
	//#else
	//	std::cout << "Estándar desconocido: " << __cplusplus << "\n";
	//#endif
	//
	//#ifdef __cpp_structured_bindings  // C++17 introdujo structured bindings
	//	std::cout << "Estoy en C++17 o superior\n";
	//#elif __cpp_decltype_auto         // C++14 introdujo decltype(auto)
	//	std::cout << "Estoy en C++14\n";
	//#else
	//	std::cout << "Estándar más antiguo\n";
	//#endif
}

// Boost 1_89_0 library Header Only type:
// Only Include directories has been configured
// Library directory has not been necessary, neither Linker Input Aditional Dependencies.


