#include <iostream>
#include <windows.h>
using namespace std;
int main(){
    //variables
    int hours=0, min=0, sec=0;
    //end of variables
    
    //to delete the previous results from the screen we use:
    //cls means clean screen....
    system("cls");

    //in out codes...
    cout<<"Enter the hour : "<<endl;
    cin>>hours;
    cout<<"Enter the minute : "<<endl;
    cin>>min;
    cout<<"Enter the second : "<<endl;
    cin>>sec;
    //the end of in out codes...

    //the main code...
    while(true){
        if(sec>59)
            {sec=0; min++;}
        if(min>59)
            {min=0; hours++;}
        if(hours>23)    
            {hours=0;}
        sec++;
        //to make the second slower we use:
        //we have to use <windows.h> here and you should know that this library does not work in online compilars >.<
        Sleep(1000);
        cout<<hours<<" : "<<min<<" : "<<sec;
                }
    //the end of the main code
return 0;
//you can remove (return 0;) because it is not neccary in this programm but if you have an exam write it...
}
