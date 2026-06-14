#include "person.h"
Person::Person():id(nullptr), first(nullptr), last(nullptr), famId(nullptr){ // do nothing, all member sinitialilized to nothing
}
void Person::assignInfo(const char *a, const char *b, const char *c, const char*d) { // assukmed cstrings pointers were previously deallocated
	id = new char[strlen(a)+1];
	first = new char[strlen(b)+1];
	last = new char[strlen(c)+1];
	famId = new char[strlen(d)+1];
	strcpy(id, a); 
	strcpy(first, b);
	strcpy(last, c);
	strcpy(famId, d);
}
void Person::deleteInfo(){
	if(id){     delete[] id;    }
	if(first){  delete[] first; }
	if(last){   delete[] last;  }
	if(famId){  delete[] famId; } 
	id = first = last = famId = nullptr;
}
Person::~Person(){
	deleteInfo();
}
Person::Person(const Person &other){ // opy constructor
	assignInfo(other.id, other.first, other.last, other.famId);
}
Person::Person(const char*a, const char*b, const char*c, const char*d){
	assignInfo(a,b,c,d);
}
Person& Person:: operator=(const Person& other){
	if(&other == this){
		return *this; // self assignment
	} else {
		deleteInfo(); // deletees deep data in current o ject
		assignInfo(other.id, other.first, other.last, other.famId); // don't create a new obj, just coopy the attroibute. Much nbetter for memory
		return *this;
	}
}
ostream& operator<<(ostream& os, const Person& person) {
	os << "ID: " << person.id << endl;
	os << "First Name: " << person.first << endl;
	os << "Last Name: " << person.last << endl;
	return os;
}
