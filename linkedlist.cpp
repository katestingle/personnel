#include "linkedlist.h"
LinkedList::LinkedList(){ // defualt consturcotr
	head = nullptr;
	count = 0;
}
LinkedList::LinkedList(const LinkedList &other){ // copr constructor
	count = other.count;
	Node *tempOther = other.head;
	Node *tempThis = this->head;
	while(tempOther) { // list exists
		tempThis = new Node; // allocate memory
		tempThis->data = tempOther->data;
		tempThis->next = tempOther->next;
		tempOther = tempOther->next;
		tempThis = tempThis->next;	
	}
}
LinkedList::~LinkedList(){ // destructor
	while(head){
		Node *temp = head;
		head = head->next;
		delete temp;
		temp = nullptr;
	}
	head = nullptr;	
}

LinkedList& LinkedList::operator= (const LinkedList& other){ // assignment overload operator
	if(&other == this){ //self assignment re
		return *this;
	} else { 
		count = other.count;
		Node *tempOther = other.head;
		Node *tempThis = this->head;
		while(tempOther) {
			tempThis->data = tempOther->data;	
			tempThis->next = tempOther->next;
			tempOther = tempOther->next;
			tempThis = tempThis->next;
		}
		return *this;
	}	
}
void LinkedList::insertFront(const Person& data){ // insert nedw node w data at front of list
	Node *newNode = new Node;
	newNode->data = data;
	newNode->next = head;
	head = newNode;
	
}
void LinkedList::removeById(const char *id){
	Node *temp = head;
	Node *prev = nullptr;
	while(temp){
		if(strcmp(temp->data.getId(), id)==0) {
			if(temp == head) { // delete at head
				prev = head;
				head = head->next;
				delete prev;
			} else { // delete in body or tial
				prev->next = temp->next;
				temp->next = nullptr;
				delete temp;
			}
			temp = nullptr;
			return;
		}
		prev = temp;
		temp = temp-> next;
	}
}
Person* LinkedList::searchById(const char *id){
	Node *temp = head;
	while(temp){
		if(strcmp(temp->data.getId(), id)==0){ // match found
			return &(temp->data);  
		}
		temp = temp->next;
	}
	return nullptr;
}
void LinkedList::printList(){
	Node *curr = head;
	while(curr){
		cout << curr->data << endl;
		curr = curr->next;
	}

}
