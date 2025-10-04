#include <iostream>
using namespace std;
int main() {
	
	int arr[]={2,5,6,8,6,5,4,3,2};

	cout<<"Length of the array:";
	int length= sizeof(arr)/sizeof(arr[0]);
	cout<<length;
	return 0;
}
