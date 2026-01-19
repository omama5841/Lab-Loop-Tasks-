//print multiplication table of a number N(upto 10)
#include <iostream>
using namespace std;
int main ()
{
	int i=1;
	int N;
	cout<<"enter value of N";
	cin>>N;
	while(i<=10)
	{
	cout<<(N*i)	;
	i++;
	}
	return 0;
}
