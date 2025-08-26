
#include "FlyweightFactory.h"

int main() {
	int extrinsicState = 1;
	FlyweightFactory factory;
	auto f1 = factory.GetFlyweight(1);
	auto f2 = factory.GetFlyweight(2);
	auto f3 = factory.GetFlyweight(3);

	f1->Operation(extrinsicState++);
	f2->Operation(extrinsicState++);
	f3->Operation(extrinsicState++);

	auto f4 = factory.GetUnsharedFlyweight(104);
	auto f5 = factory.GetUnsharedFlyweight(105);
	auto f6 = factory.GetUnsharedFlyweight(106);
	f4->Operation(extrinsicState++);
	f5->Operation(extrinsicState++);
	f6->Operation(extrinsicState++);

	// Free all the shared Flyweights
	FlyweightFactory::Destroy();

	// Free all the unshared Flyweights
	delete f4;
	delete f5;
	delete f6;
}