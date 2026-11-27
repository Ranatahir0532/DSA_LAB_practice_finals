#include<iostream>
using namespace std;
class min_heap{
	public:
		int arr[100];
		int size;
	min_heap(){
		size = 0;
	}
	void insert(int val){
		if(size>=100){
			cout<<"heap is full"<<endl;
			return;
		}
		arr[size] = val;
		heapify_up(arr,size);
		size++;
	}
	void deletion(){
		if(size == 0){
		cout<<"heap is empty"<<endl;
		return;	
		}
		arr[0] = arr[size-1];
		size--;
		heapify_down(arr,size);
	}
	void heapify_down(int arr[],int size){
		int i = 0;
		int minimum = i;
		while(true){
			int left = 2*i +1;
			int right = 2*i +2; 
			if(left < size && arr[left] < arr[minimum]){
				minimum = left;
			}
			if(right < size && arr[right] < arr[minimum]){
			   minimum = right;	
			}
		   if(minimum != i){
		   	  int temp = arr[minimum];
		   	  arr[minimum] = arr[i];
		   	  arr[i] = temp;
		   	  i = minimum;
		   }
		   else{
		   	break;
		   }
		}
	}
	void heapify_up(int arr[],int size){
		int i = size;
		while(i > 0){
			int parent = (i-1)/2;
			if(arr[i] < arr[parent]){
				int temp = arr[i];
				arr[i] = arr[parent];
				arr[parent] = temp;
				i = parent;
			}
			else{
				break;
			}
		}
	}
	void display(){
		int i = 0;
		for(i=0;i<size;i++){
			cout<<arr[i]<<" ";
		}
	}
};
int main(){
	min_heap h1;
	h1.insert(5);
	h1.insert(10);
	h1.insert(15);
	h1.insert(20);
	h1.insert(25);
	h1.insert(3);
	h1.display();
	h1.deletion();
	cout<<endl;
	h1.display();
}
