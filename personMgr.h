#ifndef PERSON_MGR
#define PERSON_MGR

#include "hashtable.h"
#include "person.h"
class PersonMgr {
	private:
		Hashtable *hashTable;
		// contains the ahshtable data structure
	public:
		PersonMgr(); // defualt contructor
		~PersonMgr(); // destructor
		void addPerson(Person person);
		void removePerson(char *id);
		Person* findPerson(char *id); // given id, return person in hash table that has that id
};

#endif
