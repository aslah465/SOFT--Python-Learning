#include<iostream>
using namespace std;

int main(){

int sum = 0 ;
double avg;
int arr [6]={10,20,15,35,25,40};
int n =6;

    for(int i=0;i<n;i++){
        sum += arr[i];
        avg = sum/(double)n;
    }
    cout<< "Sum is: "<<sum<<endl;
    cout<< "Average is: "<<avg;

    return 0;

}
