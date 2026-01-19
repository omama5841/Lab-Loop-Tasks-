// print all numbers divisible by 3 from 1 to N
#include <iostream>
using namespace std;
int main()
{
	int i=1;
	int N;
	cout<<"enter value of N";
	cin>>N;
	cout<<"numbers divisible by 3 from 1 to N";
	while(i<=N)
	{
		if(i%3==0)
		cout<<i;
		i++;
	}
	return 0;
}
