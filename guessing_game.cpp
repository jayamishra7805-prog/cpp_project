#include<iostream>
using namespace std;

 int main(){
    int secretnum = 8;
    int guess =0;
    int guesscount = 0;
    int guesslimit = 3; 
    bool outofguesses = false;

    while(secretnum != guess && ! outofguesses){
            
        if(guesscount< guesslimit){
            cout<<"Enter the guess: ";
          cin>>guess;
          guesscount++;
        }
        else{
            outofguesses =true;
        } 
    }
        if(guess== secretnum && guess<guesscount){ 
            cout<<"you win!"<<endl;
        }else{
            cout<<"you lose!"<<endl;
        }

    
    return 0;
 }