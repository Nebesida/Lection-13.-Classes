#pragma once
#include "Human.h"

class Topic {
public:
	void setSize(int size);
	void initTopic(const char* name, Human* ln, int lect, short tasks, int size);
	void displayTopic();
	
private:
	const char* topicName;
	Human* lectorName;
	int lectsCount;
	short tasksCount;
	long topicSize;
};