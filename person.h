#ifndef PERSON
#define PERSON

#include <cstring>
#include <iostream>
using namespace std;

class Person {
	private:
		char *id, *first,* last,* famId; // each dynam allocated

	public:
		Person(); // defualt constructor
		Person(const Person &other); // copy constructori
		Person(const char *a, const char *b, const char*c, const char*d);
		~Person(); // destructor
		void deleteInfo();
		void assignInfo(const char *a, const char *b, const char *c, const char *d);	
		Person& operator=(const Person &other); // assign operator
	        friend ostream& operator<<(ostream& os, const Person &person); // output provider operator	
		char* getId() const { return id; }
		char* getFname() const { return first; }
		char* getLname() const { return last;  }
		char* getFamilyId() const  {return famId; }


};

#endif 
