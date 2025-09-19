
#include <iostream>
using namespace std;

void directRecursion(int n){
    if(n==0){
        return ;
    }
    cout<<n<<" ";
         directRecursion(n-1);

}

int  main(){
    int n;
    cout<<"Enter the numebr: ";
    cin>>n;
    
    directRecursion(n);
    cout<<endl;
}
