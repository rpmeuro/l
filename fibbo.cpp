// Fibbonacci


#include<iostream>
using namespace std;

void fibbo(int num)
{
	int n1=0;
	int n2=1;
	int n3;
	cout<<n1<<" "<<n2<<" ";
	for(int i=2;i<num;i++)
	{
		n3 = n1+ n2;
		cout<<n3<<" ";
		n1 = n2;
		n2 = n3;
	}
}

int recfibbo(int num)
{
	if(num <= 1)
		return num;
	return recfibbo(num - 1) + recfibbo(num - 2);
}

int main()
{
	int n;
	cout<<"Enter Numbers to be Printed : "<<endl;
	cin>>n;

//	fibbo(n);

	for(int i=0;i<n;i++)
	{
		cout<<recfibbo(i)<<" ";
	}
	return 0;
}
