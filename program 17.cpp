//print count numbers from 1 to N (just increment a counter)
#include <iostream>
using namespace std;
int main ()
{
	int counter=1;
	int N;
	cout<<"enter value of N";
	cin>>N;
	while(counter<=N)
	{
		cout<<(counter);
		counter++;
	}
	return 0;
}
