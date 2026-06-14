#include "hashtable.h"
int Hashtable::hash(const char *id){ // hash given an id of a PersonA
	int hashResult = 0;
	// ignore first 4 characters because they might likely all dump into same bucket MC00
	for(int i = 4; id[i] != '\0'; i++){ // begin at 4
		hashResult = hashResult + static_cast<int>(id[i]); // ascii
	}
	return hashResult % numBuckets;
}
Hashtable::Hashtable(int size){
	numBuckets = size;
	table = new LinkedList[numBuckets];
}

Hashtable::Hashtable(){ // default contructor
	numBuckets = NUM_BUCKETS;
	table = new LinkedList[numBuckets]; // array of LinkedLists
}
Hashtable::Hashtable(const Hashtable& other){ // copy constructor
	numBuckets = other.numBuckets;
	table = new LinkedList[numBuckets];
	for(int i = 0; i < numBuckets; i++){
		table[i] = other.table[i]; // copy over the entire bucket.
	}	
}
Hashtable::~Hashtable(){ // destructor
	delete[] table; // call destructor on each Linkedlist objin table 
}
void Hashtable::dumpTable(){
	for(int i = 0; i < numBuckets; i++){
		cout << "BUCKET " << i << ": " << endl;
		table[i].printList();
	}
}
Hashtable& Hashtable::operator= (const Hashtable& other){
	if(this == &other) { return *this; } // self assignmetn
	if(table) { delete[] table; numBuckets = 0; } // empty table
	numBuckets = other.numBuckets;
	table = new LinkedList[numBuckets];
	for(int i = 0; i < numBuckets; i++){
		table[i] = other.table[i]; // copy over the entire bucket.
	}	
	return *this;
}
void Hashtable::insert(const char *id, const Person& person){
	int loc = hash(person.getId());
	table[loc].insertFront(person);
}
void Hashtable::remove(char *id){
	int loc = hash(id);
	table[loc].removeById(id);
}
Person* Hashtable::lookup(char *id){
	int loc = hash(id);
	return table[loc].searchById(id);
}
