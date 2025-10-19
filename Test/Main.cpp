#include "Human.h"
#include "Topic.h"
#include <iostream>
using namespace std;

int main() {
	setlocale(LC_ALL, "");

	Human* ivan = new Human; ivan->initHuman("Иван", "Иванов", 20, 185, 78);
	Topic* sep = new Topic; sep->initTopic("basic constructions", ivan, 10, 95, 342);
	
	sep->displayTopic();
	
	delete sep;

	Human* petr = new Human; petr->initHuman("Петя", "Петров", 45, 200, 120);
	Human** humans = new Human * [2] {ivan, petr};
	int age;
	
	for (int i = 0; i < 2; ++i) {
		cout << "Введите возраст " << humans[i]->getName() << endl;
		cin >> age; humans[i]->setAge(age);
	}
	for (int i = 0; i < 2; ++i) humans[i]->displayHuman();
	for (int i = 0; i < 2; ++i) delete humans[i];

	delete[] humans;

	return 0;
}