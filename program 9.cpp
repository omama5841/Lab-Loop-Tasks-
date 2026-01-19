//print cube of numbers from 1 to N
#include <iostream>
using namespace std;
int main ()
{
	int i=1;
	int N;
	cout<<"enter value of N";
	cin>>N;
	while(i<=N)
	{
		cout<<(i*i*i);
		i++;
	}
	return 0;
}
