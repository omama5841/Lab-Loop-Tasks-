//print first N natural numbers
#include <iostream>
using namespace std;
int main()
{
	int i=1;
	int N;
	cout<<"enter value of N";
	cin>>N;
	cout<<"enter first N natural numbers";
	while(i<=N)
	{
		cout<<i;
		i++;
	}
	return 0;
}

