 /*
 CH-230-A
 a9_p7.c
 Huseyn Bakir Amirli
 hamirli@constructor.university
 */

#include <iostream>
#include <string>
#include <limits>
using namespace std;


float calculations(int a){
    float b = 9.99;
    cout << "Total of " << a * b << " $" << '\n';
    return a * b;
}

int main(){
    float a;
    cout << "Enter your bank balance $: " << "\n";
    cin >> a;

    float month;
    cout << "How many months of subscription?(9.99 $ monthly): " << "\n";
    cin >> month;

    float price = calculations(month);

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    string answer;
    cout << "Would you like to purchase our subscription?(type yes to continue | no to quit)" << "\n";
    getline(cin, answer);



    if( answer == "yes" ){
        if(a >= price){
            cout << "Thank you for purchase! " << "\n";
        }
        else{
            cout << "Not enough balance! " << "\n";
        }
    }else if(answer == "no"){
        cout << "Quitting..." << "\n";
        return 1;
    }
    else{
        cout << "Not enough balance! " << "\n";
    }

    cout << "Remaining balance: " << a - price << " $" "\n";


    return 0;
}