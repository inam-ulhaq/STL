// Title: Vector
// Author: Inam Ul Haq
// Description:
// 	
//	A) Vector is very similar to c++ array but array use constant size 
//	while we can increase or decrease the size of vector dynamically.
//	
//	syntax to create vector:
//		1- we have to include vector i.e. #include vector
//		2- vector<datatype> name i.e. vector<int> vec;
//	
//	B) Different properties of vector
//	
//		1- Size of Vector
//			Size of vector the number of current element store in vector;
//		 	vec.size() is used to get the current size of the vector.It 
//			increasing as we insert the element and decrease as we remove 
//			element form the vector.
//  	2- Capacity of the Vector
//			Capacity of the vector the maximum number that can be stored in 
//			vector.
//		  How the capacity of the vector is increasing?
//		 	Let's we have an empty vector, So the current capacity will be zero.
//		 	And now we are inserting an element to it, one space will be created 
//		 	and the capacity will be increase form zero to one. Again inserting one more
//		 	element so the current capacity of vector is full so that a new vector will be
//		 	created in memory of double capacity of the current vector and data will be
//		 	copied from the current vector to the new one and the current vector will
//		 	be deleted from the memory, so the previous vector capacity was one the new
//		 	vector capacity will be two and even we insert one more element again a new vector
//			 will be created of double capacity which will be four but the total elements are 3 
//		 	therefore the size of the vector will be three. And now if we want to add 
//		 	one more element to the vector a new vector will be not created now but the 
//		 	current vector will be use because the is an empty space available in the current
//		 	vector.
// 
//		3- Inserting Element at the End of Vector(push_back())
//			push_back() is use to insert element at the end of the vector.
//          This function take value that have to be inserted as a parameter
//			i.e. vec.push_back(x);
//		
//
//		4 Deleting Element form the Last Index of the Vector(pop_back())
//			pop_back() is used to delete element form the last index of the
//			This function take doesn't any parameter
//			vector. i.e vec.pop_back();
// 
//		5 Access value At specific Index(vec.at(index))
//		 	To access value at a specific index at() is used .i.e. vec.at(index);
//			or vector_name[index] is used i.e. vec[index]
// 	
//		6 front() and back()
//			These function are use to print front and back element of vector respectively.
//
//		7 Array style initialization of vector
//			we can also initialize the vector in array style i.e.
//			vector<int> vec={1,2,3,4,5};
// 
//		8 vector<int> vec(size,value);
//			This is use to create a vector of specific size and store a specific
//			value at all indices.
//		
//		9 vector<int> vec2(vec1)
//			Here we passing vec1 to initialize the vec2 with vec1 elements.
//			
// 		10 erase(vec.begin())
// 			This function is use for erasing value form vector. We use this 
// 			in two ways.
// 			1- erase element form a specific position i.e vec.erase(vec.begin())
// 				or vec.erase(vec.begin()+2);
// 			
// 			2- erase multiple elements in a specific range i.e vec.erase(vec.begin(),vec.begin()+3);
// 			 	in this case the starting element will be included but the last
// 			 	element will not i.e form 1 to 4 form 1 to 3 will be deleted.
// 		
//
//		11 insert(index,value)
//			This is use to insert an element at a specific index.i.e vec.insert(vec.begin()+2,value);
//
//		12 clear()
//			This function is use to delete all the elements form vector.i.e vec.clear() 
//
//		13 empty()
//			This function is used to check if the vector is empty.
//
//	C) Iterator:
//		Iterator are used to traverse our containers. It used to put loops on the containers.
//		There are four types of iterators i.e. vec.begin(),vec.end(),vec.rbegin() and vec.rend().
//		Every one give different position i.e.
//		vec.begin() -> gives first index.
//		vec.end()   -> gives the next location to the end i.e. if vector end 5 index this give 6.
//		vec.rbegin()-> gives one location previous then first index. 
//		vec.rend()  -> gives last index
//	syntax:
//	
//		
//		
//		vector<int>::iterator it;
//		for(it=vec.begin();it!=vec.end();i++){
//			cout<<*it<<endl;
//		}
//		
//		vector<int>::iterator it; -> this specifies the scope of it iterator.
//		
//		or we can also use instead of this auto keyword in modern c++;
//		for(auto it=vec.begin(); it!=vec.end();it++);
//		
		



#include <iostream>
#include <vector>
using namespace std;
int main(){
	vector<int> vec;
	cout<<vec.size()<<endl; // print size 0.
	vec.push_back(1); // inserting element 1 to the vector.
	vec.push_back(2);
	vec.push_back(3);
	vec.push_back(4);
	vec.push_back(5);
	cout<<vec.size()<<endl; // print size 5.
	for(int val:vec){
		cout<<val<<" ";		// printing elements form vector
	}
	vec.pop_back();
	cout<<"\nAfter pop_back() The elements are: \n";
	for(int val:vec){
		cout<<val<<" ";		// printing elements form vector
	}
	cout<<"\nAccessing value at a specific index\n";
	cout<<"at(1): "<<vec.at(1)<<" or vec[1]: " << vec[1]<<endl;
	
	cout<<"Element of vec1: ";
	vector<int> vec1(10,5);
	for(int value:vec1){
		cout<<value<<" ";
	}
	
	cout<<"\nvec2 elements: ";
	vector<int> vec2(vec1);
	for(int value:vec2){
		cout<<value<<" ";
	}
	cout<<"\n Before erasing element: ";
	for(int value:vec){
		cout<<value<<" ";
	}
	vec.erase(vec.begin());
	cout<<"\n After erasing element: ";
	for(int value:vec){
		cout<<value<<" ";
	}
	
	cout<<"\nAfter inserting 1 to index 0: ";
	vec.insert(vec.begin(),1);
	for(int value:vec)
		cout<<value<<" ";
	
	cout<<"\nAfter clearing the vector: ";
	vec.clear();
	for(int value:vec)
		cout<<value<<" ";
		
	cout<<"\n Is vec empty: ";
	cout<<vec.empty();
	
	
	cout<<"\nPrinting element of vector 3 using iterator: ";
	vector<int> vec3={1,2,3,4,5,6,6,7,8,9,10};
	vector<int>::iterator it;
	for(it=vec3.begin();it<vec3.end();it++)
		cout<<*it<<" ";
	
	
	cout<<"\nPrinting element of vector 3 in reverse using iterator: \n";
	vector<int>::reverse_iterator itr;
	for(itr=vec3.rbegin();itr<vec3.rend();itr++)
		cout<<*itr<<" ";
	
	
	return 0;
}
