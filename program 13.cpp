// print numbers from A to B
#include <iostream>
using namespace std;
int main()
{
	int A,B;
	cout<<"enter value of A";
	cin>>A;
	int i=A;
	cout<<"enter value of B";
	cin>>B;
	while(i<=B)
	{
		cout<<i;
		i++;
	}
	return 0;
}
