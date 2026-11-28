#include<iostream>
using namespace std;
class node{
  public:
    int val;
	node *next;
	node(int v){
		val = v;
		next = NULL;
	}	
};
class hash_table{
  public:
  node *table[10];
  hash_table(){
  	  int i;
	  for(i=0;i<10;i++){
  		  table[i] = NULL;
	  }
  }
  int hash_function(int key){
  	return key%10;
  }
  void insert(int val){
  	int index = hash_function(val);
  	node *newnode = new node(val);
  	newnode->next = table[index];
  	table[index] = newnode;
  }
    bool search(int key){
  	int index = hash_function(key);
  	node *newnode = table[index];
  	while(newnode!=NULL){
  		if(newnode->val == key){
  			return true;
  			}
  		newnode = newnode->next;
	  }
	return false;  
  }
  void display(){
  	  int i;
	  for(i=0;i<10;i++){
  		cout<<i+1<<":";
  		node *newnode = table[i];
  		while(newnode!=NULL){
  			  cout<<newnode->val<<"->";
  			  newnode = newnode->next;
		  }
		  cout<<"NULL"<<endl;
	  }
  }
};
int main() {
    hash_table h;

    h.insert(25);
    h.insert(35);
    h.insert(45);
    h.insert(12);
    h.insert(22);

    h.display();

    h.search(35);
    h.search(99);

    return 0;
}
