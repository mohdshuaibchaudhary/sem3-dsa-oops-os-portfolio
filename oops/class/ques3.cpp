#include <iostream>
#include <cstdarg>
using namespace std;

int sum(int count,...){
    int total=0;
    va_list args;
    va_start(args,count);
    for(int i=0;i<count;i++){
        total=total+va_arg(args,int);
    }
    va_end(args);
    return total;
}
int main(){
    cout<<sum(10,20,15)<<endl;
    cout<<sum(5,1,6,7,8,9);
}