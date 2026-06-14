#include "person.h"
class LinkedList {
	private:
		struct Node {
			Person data;
			Node *next;
		};
		Node *head;
		int count;
	public: 
		LinkedList(); // defualt consturcotr
		LinkedList(const LinkedList &other); // copr constructor
		~LinkedList(); // destructor
		LinkedList& operator= (const LinkedList& other); // assignment overload operator
		void insertFront(const Person& data);
		void removeById(const char *id);
		Person *searchById(const char *id);
		void printList();	
};


