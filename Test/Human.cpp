#include "Human.h"
#include <iostream>

void Human::initHuman(const char* n, const char* s, int a, int h, int w) {
	name = n;
	surname = s;
	if (a >= 0) age = a; else std::cout << "Wrong age!" << std::endl;
	if (h > 0) height = h; else std::cout << "Wrong height!" << std::endl;
	if (w > 0) weight = w; else std::cout << "Wrong weight!" << std::endl;
}

const char* Human::getName()
{
	return name;
}

void Human::setAge(int a){
	if (a >= 0) age = a; 
	else std::cout << "Wrong age!" << std::endl;
}

void Human::displayHuman() {
	std::cout << name << std::endl << surname << std::endl;
	std::cout << age << std::endl << height << std::endl << weight << std::endl;
}