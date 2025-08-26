#include <iostream>
#include <vector>

#include "String.h"

int main()
{
	bool withFlyweightUsage = true;

	if (withFlyweightUsage) {
		using namespace WithFlyweight;
		std::vector<String> strings{};
		for (int i = 0; i < 100; ++i) {
			strings.emplace_back("C++");
		}
		strings[0] = "Java";
		strings[1] = "C++";

		String s1 = "C++";
		s1.Assign("Java");

		String::ShowCount();
		StringInfo::ShowCount();
	}
	else {
		using namespace WithoutFlyweight;
		String s1{ "C++" };
		String s2{ "C++" };
		std::cout << (void*)s1.GetString() << ":" << s1 << std::endl;  // (void*) to print pointer address
		std::cout << (void*)s2.GetString() << ":" << s2 << std::endl;
		String::ShowCount();
	}

#if __cplusplus == 201402L
	std::cout << "Estoy en C++14\n";
#elif __cplusplus == 201703L
	std::cout << "Estoy en C++17\n";
#elif __cplusplus == 202002L
	std::cout << "Estoy en C++20\n";
#else
	std::cout << "Estándar desconocido: " << __cplusplus << "\n";
#endif

#ifdef __cpp_structured_bindings  // C++17 introdujo structured bindings
	std::cout << "Estoy en C++17 o superior\n";
#elif __cpp_decltype_auto         // C++14 introdujo decltype(auto)
	std::cout << "Estoy en C++14\n";
#else
	std::cout << "Estándar más antiguo\n";
#endif

}

