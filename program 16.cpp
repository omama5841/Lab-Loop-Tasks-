//print first N multiples of a given number K
#include <iostream>
using namespace std;
int main ()
{
	int N,K;
	int i=1;
	cout<<"enter value of K";
	cin>>K;
	cout<<"enter value of N";
	cin>>N;
	while(i<=N)
	{
		cout<<(i*K);
		i++;
	}
	return 0;
}
