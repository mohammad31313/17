#include <iostream>

using namespace std;

int main()
{int n1,n2,minn;
cout<<"enter first number :"<<endl;
cin>>n1;
cout<<"enter second number :"<<endl;
cin>>n2;
minn=min(n1,n2);
for(int i=1;i<=minn;i++)
{
   if(n1%i==0 && n2%i==0)
        cout<<i<<endl;
}

    return 0;
}
