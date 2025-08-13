#ifndef DAYTYPE_H
#define DAYTYPE_H

#include <iostream>
#include <string>
using std::string;

class DayType
{

private:
	string day;
	static const int NUM_OF_DAYS = 7;
	static const string DAYS_OF_WEEK[NUM_OF_DAYS];

public:
	DayType();
	DayType(const string day);
	~DayType();
	void setDay(const string day);
	void printDay()const;
	string& getDay();
	string getNextDay()const;
	string getPrevDay()const;
	string getDayInNDays(const int n)const;

};

#endif
