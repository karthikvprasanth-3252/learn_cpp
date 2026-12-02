#include "Header.h"
#include <string>


int main() {
	int age = 10;
	std::string name = "Karthik";
	std::string sis_name = "Kaveri";
	int age_2 = 12;

	std::cout << "Hello " << name << ". You're age is " << age << " You're sisters name is " << sis_name << " Youre sisters age is " << age_2 << " You're sisters age multiplied by you're age is " << age * age_2 << std::endl;
	return 0;
 }