#include "personMgr.h"
PersonMgr::PersonMgr(){ // defualt contructor
	hashTable = new Hashtable();
}	
PersonMgr::~PersonMgr(){ // destructor
	delete hashTable;
}
void PersonMgr::addPerson(Person person){
	hashTable->insert(person.getId(), person);
}
void PersonMgr::removePerson(char *id){
	hashTable->remove(id);
}
Person* PersonMgr::findPerson(char *id){ // given id, return person in hash table that has that id
	return hashTable->lookup(id);
}
