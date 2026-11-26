#include <iostream>
#include <fstream>
#include <string>
using namespace std;


void calling();
void loginSystem();
void startPage();



class student{

    private:
        

    public:
        


};


int main(){



    calling();

    return 0;
}



void calling(){

    system("CLS");
    system("color 0A");

    cout << "\t\t................ ....... Welcome to SMS Application ..............................\n";
    cout << "\t\t............... Makarem Private High School Management System ....................\n";

    loginSystem();


}



void loginSystem(){

    string name;
    string email;
    long int  id_number;
    float pasword;

    cout << "\n\n\n\n\n\n \t\t----------------------------- Registration Part ---------------------------------- \n\n";

    cout << " \t\t\t   ----------------------------------------------------- \n";
    cout << " \t\t\t  | Enter your Full name   :   " ; 
    getline(cin ,name);
    cout << " \t\t\t   ----------------------------------------------------- \n";
    cout << " \t\t\t  | Enter your ID Number   :   " ;
    cin >> id_number;
    cout << " \t\t\t   ----------------------------------------------------- \n";
    cout << " \t\t\t  | Enter an Email Address :   " ;
    cin >> email;
    cout << " \t\t\t   ----------------------------------------------------- \n";
    cout << " \t\t\t  |  Set a Password of     :   " ;
    cin >> pasword;
    cout << " \t\t\t   ----------------------------------------------------- \n";

    cout << "Registration Completed Succussfully ";
    
    system("CLS");

    startPage();

}

void startPage(){
    cout << "Welcome to the Main Page ";
}