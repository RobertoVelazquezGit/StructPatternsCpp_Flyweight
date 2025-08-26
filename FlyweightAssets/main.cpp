
#include <memory>
#include <vector>

#include "Vegetation.h"
#include "VegetationFactory.h"
#include "Car.h"

int main() {
	std::vector<VegetationPtr> m_Trees{};
	VegetationData data{};  // Intrinsic data
	VegetationFactory factory{ &data };
	for (int i = 0; i < 15; ++i) {
		if (i < 5) {
			m_Trees.push_back(factory.GetVegetation("Green")); // Green is the key, it creates only one instance per key
		}
		else if (i >= 5 && i <= 10) {
			m_Trees.push_back(factory.GetVegetation("Dark Green"));
		}
		else {
			m_Trees.push_back(factory.GetVegetation("Light Green"));
		}
	}
	for (int i = 0; i < m_Trees.size(); ++i) {
		if (i < 5)
			m_Trees[i]->Render({ i * 10, i * 10, i * 10 });  // Position is the extrinsic data
		else if (i >= 5 && i <= 10)
			m_Trees[i]->Render({ i + 10, i + 10, i + 10 });
		else
			m_Trees[i]->Render({ i * 10 + 10, i * 10 + 10, i * 10 + 10 });
	}
	Vegetation::ShowCount();

	auto c1 = factory.GetCar({ 1,2,3,4 }, "Car texture", { 10, 10, 10 });
}
