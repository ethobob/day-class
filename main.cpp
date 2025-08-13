#include <iostream>
#include "DayType.h"

int main()
{

	DayType day("Tuesday");
	day.printDay();
	day.setDay("Wednesday");
	day.printDay();
	std::cout << day.getNextDay() << "\n";
	std::cout << day.getPrevDay() << "\n";
	std::cout << day.getDayInNDays(13) << "\n\n";

	return 0;
}