#include "DayType.h"

const string DayType::DAYS_OF_WEEK[7] = { "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday", "Sunday" };

DayType::DayType()
{
	day = DAYS_OF_WEEK[0];
}

DayType::DayType(const string day)
{
	this->day = day;
}

DayType::~DayType() {}

void DayType::setDay(const string day)
{
	this->day = day;
}

void DayType::printDay()const
{
	std::cout << day << "\n";
}

string& DayType::getDay()
{
	return day;
}

string DayType::getNextDay()const
{
	for (int i = 0; i < NUM_OF_DAYS; i++)
	{
		if (day == DAYS_OF_WEEK[i])
		{
			if (i == (NUM_OF_DAYS - 1))
			{
				return DAYS_OF_WEEK[0];
			}
			return DAYS_OF_WEEK[i + 1];
		}
	}
}

string DayType::getPrevDay()const
{
	for (int i = 0; i < NUM_OF_DAYS; i++)
	{
		if (day == DAYS_OF_WEEK[i])
		{
			if (i == 0)
			{
				return DAYS_OF_WEEK[NUM_OF_DAYS - 1];
			}
			return DAYS_OF_WEEK[i - 1];
		}
	}
}

string DayType::getDayInNDays(const int n)const
{
	for (int i = 0; i < NUM_OF_DAYS; i++)
	{
		if (day == DAYS_OF_WEEK[i])
		{
			return DAYS_OF_WEEK[(i + n) % 7];
		}
	}
}