#include <iostream>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n ;
        cin>>n;
        /*
        crux of problem: N is goung to an integer , which is either a divisible of 3 or not a divisible by 3 okay?
         when you get a integer , which is divisibel by three , after every interval of three number , you will get a
         number which is divisible by 3 , example : 3 4 5 6 , now if a n turns out of a number which is just behinf or front 
         of divisible by 3, vanya can +1 / -1 the number , hence Wins the game . but when you have a n ( 3 wala) , then vora for sure n
         knows that he would not have to let vanya make a number less than or more than 3 . he has to minus or add evey single time he 
         hence , 10 moves . he wins !
    
        
        */
        if(n%3==0){
            // Vora wins
            cout<<"Second"<<endl;
        }else{
            // Vanya wins
        cout<<"First"<<endl;
        }
    }
    return 0;
}