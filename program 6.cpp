//print first N multiples of 2
#include <iostream>
using namespace std;
int main()
{
	int i=1;
	int N;
	cout<<"enter value od N";
	cin>>N;
	while(i<=N)
	{
		cout<<(i*2);
		i++;
	}
	return 0;
}
