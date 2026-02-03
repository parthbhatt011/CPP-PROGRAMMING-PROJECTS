#include<iostream>
using namespace std;

int main() {
    string name;
    cout<<"Enter your name: ";
    cin>>name;
    cout<<"hello!"<<name<<endl;
    cout<<"can you please specify how many subjects you have: ";
    int n;
    float sum =0;
    float maxsum =0;
    cin>>n;
    float arr[n];
    float max[n];
    cout<<"please enter your marks of all subjects: "<<endl;
    for(int i=0;i<n;i++) {
        cout<<"please enter the maximum marks of subject "<<i+1<<":";
        cin>>max[i];
        cout<<"please enter the scored marks of subject "<<i+1<<":";
        cin>>arr[i];
        maxsum =maxsum + max[i];
        sum = sum + arr[i];
    }
    cout<<"The marks of the all subjects are: "<<sum<<endl;
    float per = (sum/maxsum)*100;
    cout<<"The percentage of the all subjects are: "<<per<<endl;
    cout<<"thank you!!";

    return 0;
}