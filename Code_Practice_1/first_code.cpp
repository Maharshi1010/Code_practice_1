#include <iostream>
using namespace std;

struct student{
    int id;
    char name[40];
    float cgpa;
};

int main()
{
    int n;
    int i;
    student s1[50];
    cout<<"Enter no.students: ";
    cin>>n;

    for (i=0; i<n; i++)
    {
        cout<<"Enter student id: ";
        cin>>s1[i].id;
        cout<<"Enter student name: ";
        cin>>s1[i].name;
        cout<<"Enter cgpa: ";
        cin>>s1[i].cgpa;
    }
    cout<<"\n Student details: ":
    cout<<"\n";
    for(i=0; i<n; i++)
    {
        cout<<"Student id: "<<s1[i].id<<"\n";
        cout<<"Stuudent name: "<<s1[i].name<<"\n";
        cout<<"Student cgpa: "<<s1[i].cgpa<<"\n"; 
    }
    return 0;
}