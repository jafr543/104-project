#include <iostream>
#include <string>
#include <cmath>
using namespace std;

string readincode(){
string pincode;
 cout << "pleas enter PIN code: \n";
 cin >> pincode;
 return pincode; }


 bool login(){
  string pincode;
  int counter=3;
 do {
pincode = readincode();
    if (pincode=="1234"){
        return 1;
        }

        else{counter--;
        system("color 4F");
         if(counter>0) cout << "wrong PIN code, you have " << counter << " more tries\n\n" ;}

        } while (counter>0&&pincode!="1234");
       return 0;  }

         int main(){


          if (login()){
            system("color 2F");
            cout << "your account balance is: " << 7500 << endl;
          } else {cout << "your card is locked call the bank for help." << endl; }}
