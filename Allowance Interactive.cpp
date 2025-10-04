#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

double getSum (double a, double b, double c){ //used double for precise decimal js in case.
return a + b + c;

}

void checksPrint (double total, double allowance){

//we only want one outcome so we used else, else if, and else, instead of multiple outcomes and multiple else.
if (total < allowance) {
cout << "\nYay! You have enough allowance to purchase! 🌺" <<endl;
}
else if (total == allowance) {
cout << "\nYay! You have just enough allowance to purchase! 🌺" <<endl;
}
else {
cout << "\nAww, Im sorry you don't have enough allowance. 🙁" <<endl;
}
 
}

int main (){
double allowance, item1, item2, item3;
string user, n1, n2, n3;

cout << "Hi there! Im here to help you track your expenses and stay on a budget! 💖" <<endl;
cout << "What can i call you?" <<endl;
cout << "\nYou can call me: ";
cin >> user;
system ("clear");
cout << "Hi! " <<user;
cout<< ", Please enter how much is your allowance: ";
cin >> allowance;
cout << "\nPlease choose three items you want to purchase and input their prices. " <<endl;
cout << "\nFirst Product: ";
cin >> n1;
cout << "Price: ";
cin >> item1;
cout << "Second Product: ";
cin >> n2;
cout << "Price: ";
cin >> item2;
cout << "Third Product: ";
cin >> n3;
cout << "Price: ";
cin >> item3;

double sum = getSum(item1, item2, item3); //called the sum first before checking if they have enough or not.
cout <<"\nThe products you wanted to purchase are: " <<n1 <<" 💕, " <<n2 <<" 💖 " <<n3 <<" 💞 "  <<endl;
cout<< "Your Total is: " <<sum <<endl;
checksPrint(sum, allowance);
return 0;
}

