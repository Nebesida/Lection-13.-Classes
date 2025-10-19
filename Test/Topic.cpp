#include "Topic.h"
#include <iostream>

void Topic::setSize(int size) {
	if (size > 0) topicSize = size;
	else std::cout << "Wrong size!" << std::endl;
}

void Topic::initTopic(const char* name, Human* ln, int lect, short tasks, int size) {
	topicName = name;
	lectorName = ln;
	lectsCount = lect;
	tasksCount = tasks;
	topicSize = size;
}

void Topic::displayTopic() {
	std::cout << "Название темы: " << topicName << std::endl;
	std::cout << "Имя лектора: " << lectorName->getName() << std::endl;
	std::cout << "Количество лекций темы: " << lectsCount << std::endl;
	std::cout << "Количество задач в теме: " << tasksCount << std::endl;
	std::cout << "Размер темы в страницах: " << topicSize << std::endl;
	std::cout << "__________________________" << std::endl;
}