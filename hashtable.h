#include "linkedlist.h"
const int NUM_BUCKETS = 9973 ;

class Hashtable{
	private:
		// data members
		LinkedList *table;
		int numBuckets;
		//private hashing function
		int hash(const char *id); // hash given an id of a Person
	public:
		Hashtable(); // default contructor
		Hashtable(int size);
		Hashtable(const Hashtable& other); // copy constructor
		~Hashtable(); // destructor
		Hashtable& operator= (const Hashtable& other); // copy operator overload
		void insert(const char *id, const Person& person);
		void remove(char *id);
		Person* lookup(char *id);
		void dumpTable(); // print whole table by bucket
};
