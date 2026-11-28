#include<iostream>
using namespace std;
class hash_table{
	public:
		int table[10];
	hash_table(){
		int i;
		for(i=0;i<10;i++){
				table[i] = -1;
			}
	}
	int hash_func(int key){
		return key%10;
	}
	void insert(int key){
		int index = hash_func(key);
		while(table[index]!=-1){
			index = (index+1)%10;
		}
		table[index] = key;
	}
	void search(int key){
		int index = hash_func(key);
		int start = index;
		while(table[index] != -1){
			if(table[index] == key){
				cout<<"found at index:"<<index<<endl;
				return;
			}
			index = (index+1) % 10;
			if(index == start){
				break;
			}
			}
		cout<<"not found"<<endl;
	}
	void display(){
		int i;
		for(i=0;i<10;i++){
			cout<<i<<":"<<table[i]<<endl;
		}
	}
};
int main(){
	hash_table h;

    h.insert(25);
    h.insert(35);
    h.insert(45);
    h.insert(15);

    h.display();

    h.search(45);

    return 0;
}
