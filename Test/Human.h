#pragma once

class Human {
public:
	void initHuman(const char* n, const char* s, int a, int h, int w);
	const char* getName();
	void setAge(int a);
	void displayHuman();

private:
	const char* name, * surname;
	int age, height, weight;
};