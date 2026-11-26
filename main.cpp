#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>
#include <thread>
#include <chrono>

using namespace std;



// void calling();
// void registration();
// void dashboard();
// void loginSystem();


// // Fucntions to create Dashborad for students.

// void myProfile();
// void myGrades();
// void monthlyGrades();
// void quarterlyGrades();
// void annualGrades();
// void monthlyExams();
// void four_monthlyExams();
// void annualExams();
// void attendance();
// void timetable();
// void mySubjects();
// void announcements();
// void changePassword();
// void logout();

///////////////
////// we have used from class OOP in Student account :)


class studentAccount{

    private:
    string name;
    string f_name;
    string email;
    long int  id_number;
    string phone_number;
    string pasword;

    public:

    string current_name, current_f_name, current_id, current_email, current_phone;

    void calling(){
    system("CLS");
    system("color 0A");

    int r;

    cout << "\n\t\t==================================================================================\n";
    cout << "\t\t........................ Welcome to SMS Application ..............................\n";
    cout << "\t\t............... Makarem Private High School Management System ....................";
    cout << "\n\t\t==================================================================================";
    cout << "\n\n \t\t\t....................... Welcome dear student .........................\n\n";

    cout << "\t\t   1 :- Student Registration\n";
    cout << "\t\t   2 :- Student Login\n";
    cout << "\t\t   3 :- Exit";

    cout << "\n\n\t\t  ======================================================================\n";

    cout << "\t\t   Enter your Choice : ";
    cin >> r;

    switch (r){
        case 1:
            system("CLS");
            registration();
            break;
        case 2:
            system("CLS");
            loginSystem();
            break;
        case 3:
            system("CLS");
            cout << "Thank You For Using This Application :) \n";
            break;
        default:
            system("CLS");
            cout << "Invalid Choice!\n";
            char r;
            cout << "\n If you want to Continue With the Application, Enter [Y/y] else [N/n] :- ";
            cin >> r;
            
            if (r == 'Y' || r == 'y'){
                system("CLS");
                calling();
            } else if (r == 'N' || r == 'n') {
                system("CLS");
                break;
            } else {
                cout << "Hey Just Yes or Not";
                break;
            }

         
            
    }
       
 }


 ////// student registeration system inside class


    void registration(){
    
    string name;
    string f_name;
    string email;
    long int  id_number;
    string gender;
    string phone_number;
    string pasword;
    

    ofstream outFile("student.txt", ios::app);
    
 
    cout << "\t\t==================================================================================\n";
    cout << "\t\t                                Registration Part                                 \n";
    cout << "\t\t==================================================================================\n";
    cout << "\t\t   -------------------------- Student Registration ----------------------------\n";
    cout << "\t\t==================================================================================\n";

    cin.ignore();
    cout << " \t\t\t  | Enter your Full Name   :   " ; 
    getline(cin ,name);
    outFile << name << endl;

    // cin.ignore();

    cout << " \t\t\t  | Enter  Father's Name   :   " ; 
    getline(cin,f_name);
    outFile << f_name << endl;

    cout << " \t\t\t  | Enter your ID Number   :   " ;
    cin >> id_number;
    outFile << id_number << endl;

    
    cout << " \t\t\t  | Your Gender Please     :   " ;
    cin >> gender;
    outFile << gender << endl;

    cin.ignore();
    cout << " \t\t\t  | Enter an Email Address :   " ;
    getline(cin , email);
    outFile << email << endl;

    while(1){
    if(email.find('@') != string::npos && email.find(".com") != string::npos){
        cout << "\t\t\t   Email Accepted! \n";
        break;
        } else {
        cout << " \t\t\t  | Enter a correct Email Address Please :-   " ;
        // cout << "A Sample [ ###########@gmail.com ] \n";
        cin >> email;
        cin.ignore();
       }
    }
    
    cout << " \t\t\t  | Enter Phone Number     :   " ; 
    getline(cin , phone_number);
    outFile << phone_number << endl;
    
    cout << " \t\t\t  | Create  Password      :   " ;
    getline(cin , pasword);
    outFile << pasword << endl;

    outFile.close();
    
    system("CLS");


    cout << "\t\t==============================================================================\n";
    cout << "\t\t ................REGISTRATION SUCCESSFULLY COMPLETED......................\n";
    cout << "\t\t==============================================================================\n";

    cout << "\t\t Welcome to Makarem Private High School \n\n";
    cout << "\t\t Your Account Has Been Created \n";
    cout << "\t\t Your Student ID : " << id_number << endl;
    cout << "\n\t\tYou can now access your account.\n";

    cout << "\t\t==============================================================================\n";
    int x;
    cout << "\n\n \t\t Press 1 to Continue to Dashboard Or 2 to Exit \n ";
    cin >> x;
    if (x == 1){
        system("CLS");
        dashboard();
    } else if (x == 2){
        system("CLS");
        calling();
    } else {
        cout << "Invalid Choice";

    }

}

////// student loging system inside classs


void loginSystem(){

    cout << "\t\t=========================================================================\n";
    cout << "\t\t............................ Student Login .............................. \n";
    cout << "\t\t=========================================================================\n";

    string id_number;
    string pasword;

    ifstream inFile("student.txt");

    cout << "\t\t Enter Your ID :-";
    cin >> id_number;
   
    cout << "\t\t Enter Your Password :-";
    cin >> pasword;
    cout << "------------------------------------\n\n";

    system("CLS");

    string file_name, file_f_name, file_id , file_gender;
    string file_email , file_phone_number, file_pasword;

    while(getline(inFile, file_name)){
        getline(inFile, file_f_name); 
        getline(inFile, file_id) ;
        getline(inFile, file_gender) ;
        getline(inFile, file_email);  
        getline(inFile, file_phone_number);
        getline(inFile, file_pasword);
           
        if(id_number == file_id && pasword == file_pasword){
             current_name = file_name;
             current_f_name = file_f_name;
             current_id = file_id;
             current_email = file_email;
             current_phone = file_phone_number;
            cout << "\t\t Verifying Your Account ...\n";
            this_thread::sleep_for(chrono::seconds(2));

            cout << "\n Login successfully!\n\n";
            this_thread::sleep_for(chrono::seconds(2));

            if(file_gender == "Male" || file_gender ==  "male"){
                  cout << "\t\t Welcome , Mr " << file_name << endl;
                  cout << "\t\t Father's Name : " << file_f_name << endl;
                  cout << "\t\t Student's ID  : " << file_id << endl;
            } else if (file_gender == "Female" || file_gender == "female"){
                  cout << "\t\t Welcome , Mrs " << file_name << endl;
                  cout << "\t\t Father's Name : " << file_f_name << endl;
                  cout << "\t\t Student's ID  : " << file_id << endl;
            } 



            dashboard( );
            return;
        } 
    }

    
    cout << "\t\t Verifying Your Account ...\n";
    this_thread::sleep_for(chrono::seconds(2));
    cout << "\nInvalid ID or Password\n";

    while(1){
        int x;
    cout << "If you want to Try again Enter 1 :- ";
    cin >> x;
    if (x == 1){
        calling();
        break;
    } else {
        cout << "If you want to Try again Enter 1 :- ";
        cin >> x;
    }
    }
        
    
    ///  if and elas are remaining and we will add few thing here when  we  have  accessed to the internet.
}



///// now it's time to bring the dashboard function here inside the class


void dashboard(){

    
    cout << "\n\t\t=========================================================================\n";
    cout << "\t\t...................... Makarem Private High School ...................... \n";
    cout << "\t\t............................ Student Portal ............................. \n";
    cout << "\t\t=========================================================================\n";


    cout << "\t\t======================================\n";
    cout << "\t\t\t    Studnet Dashboard \n";
    cout << "\t\t======================================\n\n";

    cout << "\t\t 1 :- My Profile\n";
    cout << "\t\t 2 :- My Grades\n";
    cout << "\t\t 3 :- Monthly Exams\n";
    cout << "\t\t 4 :- Four-Monthly Exams\n";
    cout << "\t\t 5 :- Annual Exams\n";
    cout << "\t\t 6 :- Timetable\n";
    cout << "\t\t 7 :- My Subjects\n";
    cout << "\t\t 8 :- Announcements\n";
    cout << "\t\t 9 :- Attendace\n";
    cout << "\t\t 10 :- Change Password\n";
    cout << "\t\t 11 :- Logout\n";

    cout << "\t\t -----------------------------------\n";
    
    cout << "\t\t=========================================================================\n";
    int x;
    cout << "\t\t Selcet Your Option :- ";
    cin >> x;
    switch (x){

        case 1:
            system("CLS");
            myProfile();
                
            break;
        case 2:
            system("CLS");
            myGrades();
            break;
        case 3:
            system("CLS");
            monthlyExams();
            break;
        case 4:
            system("CLS");
            four_monthlyExams();
            break;
        case 5:
            system("CLS");
            annualExams();
            break;
        case 6:
            system("CLS");
            timetable();
            break;
        case 7:
            system("CLS");
            mySubjects();
            break;
        case 8:
             system("CLS");
            announcements();
            break;
        case 9:
            system("CLS");
            attendance(); 
            break;
        case 10:
            system("CLS");
            changePassword();
            break;
        case 11:
             system("CLS");
            logout();
            break;
        default:
            system("CLS");
            cout << "\n\t Invalid Choice!\n";
        }

    // we will creat 11 fucntion then we will call each one by it's tern and then will we will have a swithc case.

}


void myProfile(){

    cout << "\n=============================== My Profile ================================\n";
    
           
            cout << "Welcome  ,      " << current_name << endl;
            cout << "Father's Name : " << current_f_name << endl;
            cout << "Student's ID  : " << current_id << endl;
            cout << "Email Address : " << current_email << endl;
            cout << "Phone Number  : " << current_phone << endl;
    
    cout << "\n============================================================================\n";

                    int x;
                    cout << "1. Back to Dashboard ";
                    cin >> x;
                    if (x == 1){
                        system("CLS");
                        dashboard( );
                    } else {
                        cout << "Invalid Number";
                    }
    

}

void myGrades(){
    
    system("CLS");

    cout << "\n============================= Welcome To Your Grades ==========================\n";

    cout << "==============================================================================\n";

    cout << "1 :- My Monthly Grades\n";
    cout << "2 :- My Four_Monthly Grades\n";
    cout << "3 :- My Anuual Grades\n\n";
    cout << "4 :- Back to Dashboard\n";

    cout << "\n==============================================================================\n";
    int x;
    cout << "Select an option : ";
    cin >> x;

    switch (x){
        case 1:
            system("CLS");
            monthlyGrades();
            break;
        case 2:
            system("CLS");
            quarterlyGrades(); 
            break;
        case 3:
            system("CLS");
            annualGrades();
            break;
        case 4:
            system("CLS");
            dashboard();
        default:
            system("CLS");

            cout << "Invalid Number!";
            // myGrades();


    }


}

/////////// all three grades will have functionallity.
void monthlyGrades(){

        cout << "\n Here You can Ceack Your Monthly Grades\n";



    int x;
        cout << "\n Press 1 to Go Back to Main Menu ";
    cin >> x;
    if (x == 1){
        system("CLS");
        myGrades();
    } else {
        cout << "Invalid Number";
    }


}
void quarterlyGrades(){

    cout << "\nHere You can Ceack Your Four_Monthly Grades\n";


        int x;
    cout << "\n Press 1 to Go Back to Main Menu ";
    cin >> x;
    if (x == 1){
        system("CLS");
        myGrades();
    } else {
        cout << "Invalid Number";
    }

}
void annualGrades(){

    cout << "\n Here You can Ceack Your Annual Grades\n";


        int x;
        cout << "\n Press 1 to Go Back to Main Menu ";
    cin >> x;
    if (x == 1){
        system("CLS");
        myGrades();
    } else {
        cout << "Invalid Number";
    }

}

void monthlyExams(){

    cout << "======================== Welcom to Your Monthly Exams ==========================\n\n";


  char r;
    cout << "\nIf you want to Go back to Dashboard, Enter [Y/y]  :- ";
    cin >> r;

    while(1){
    if (r == 'Y' || r == 'y'){
        system("CLS");
        dashboard();
    } else {
        system("CLS");
        monthlyExams();
    }
    }

}

void four_monthlyExams(){

    cout << "======================== Welcom to Your Four_Monthly Exams ==========================\n\n";


  char r;
    cout << "\nIf you want to Go back to Dashboard, Enter [Y/y]  :- ";
    cin >> r;

    while(1){
    if (r == 'Y' || r == 'y'){
        system("CLS");
        dashboard();
    } else {
        system("CLS");
        four_monthlyExams();
    }
    }

}

void annualExams(){

    cout << "======================== Welcom to Your Annual Exams ==========================\n\n";


  char r;
    cout << "\nIf you want to Go back to Dashboard, Enter [Y/y]  :- ";
    cin >> r;

    while(1){
    if (r == 'Y' || r == 'y'){
        system("CLS");
        dashboard();
    } else {
        system("CLS");
        annualExams();
    }
    }

}

void attendance(){

    cout << "======================== Welcome to Your Attendance ==========================\n\n";


     
    char r;
    cout << "\nIf you want to Go back to Dashboard, Enter [Y/y]  :- ";
    cin >> r;

    while(1){
    if (r == 'Y' || r == 'y'){
        system("CLS");
        dashboard();
    } else {
        system("CLS");
     attendance();
    }
    }

}


void timetable(){

    cout << "======================== Welcom to Your Timetable ==========================\n\n";



    char r;
    cout << "\nIf you want to Go back to Dashboard, Enter [Y/y]  :- ";
    cin >> r;

    while(1){
    if (r == 'Y' || r == 'y'){
        system("CLS");
        dashboard();
    } else {
        system("CLS");
     timetable();
    }
    }

}

void mySubjects(){

    /// Now it's just for three classes (10,11,12). 
    /// Then we will add More details insha Allah.

    cout << "==============================================================================\n";
    cout << "                Dear Student Welcome To My Subjects                           \n";
    cout << "==============================================================================\n";

    int classs;
    cout << "Enter Your Class :- ";
    cin >> classs;

    if(classs == 10){
        cout << "----------------------- Ten Grade! -----------------------\n";
        cout << " Class :- " << classs;
        cout << "\n  Here are your Subjects for this year :) \n";

        cout << "--------------------------\n";
        cout << "1. 10 Grade Mathematics" << endl;
        cout << "2. 10 Grade Physics" << endl;
        cout << "3. 10 Grade Chemistry" << endl;
        cout << "4. 10 Grade Bialogy" << endl;
        cout << "5. 10 Grade Geology" << endl;
        cout << "6. 10 Grade History" << endl;
        cout << "7. 10 Grade Dari" << endl;
        cout << "8. 10 Grade Pashto" << endl;
        cout << "9. 10 Grade Geography" << endl;
        cout << "10. 10 Grade Islamic " << endl;
        cout << "11. 10 Grade Tafser-e-Sharif" << endl;
        cout << "==============================================================================\n";

        cout << "Total Subject : " << 11;


    } else if(classs == 11){

        cout << "----------------------- Eleven Grade! -----------------------\n";
        cout << " Class :- " << classs;
        cout << "\n  Here are your Subjects for this year :) \n";

        cout << "--------------------------\n";
        cout << "1. 11 Grade Mathematics" << endl;
        cout << "2. 11 Grade Physics" << endl;
        cout << "3. 11 Grade Chemistry" << endl;
        cout << "4. 11 Grade Bialogy" << endl;
        cout << "5. 11 Grade History" << endl;
        cout << "6. 11 Grade Dari" << endl;
        cout << "7. 11 Grade Pashto" << endl;
        cout << "8. 11 Grade Geography" << endl;
        cout << "9. 11 Grade Islamic " << endl;
        cout << "10. 11 Grade Tafser-e-Sharif" << endl;
        cout << "==============================================================================\n";

        cout << "Total Subject : " << 10;

    } else if(classs == 12){

         cout << "----------------------- Twelve Grade! -----------------------\n";
        cout << " Class :- " << classs;
        cout << "\n  Here are your Subjects for this year :) \n";

        cout << "--------------------------\n";
        cout << "1. 12 Grade Mathematics" << endl;
        cout << "2. 12 Grade Physics" << endl;
        cout << "3. 12 Grade Chemistry" << endl;
        cout << "4. 12 Grade Bialogy" << endl;
        cout << "5. 12 Grade History" << endl;
        cout << "6. 12 Grade Dari" << endl;
        cout << "7. 12 Grade Pashto" << endl;
        cout << "8. 12 Grade Geography" << endl;
        cout << "9. 12 Grade Islamic " << endl;
        cout << "10. 12 Grade Tafser-e-Sharif" << endl;
        cout << "==============================================================================\n";

        cout << "Total Subject : " << 10;

    } else {
        cout << "Invalid Choice!";
        cout << "Try Again ";

            string classs;
            cout << "\nEnter Your Class :- ";
            cin >> classs;

    }

  char r;
    cout << "\nIf you want to Go back to Dashboard, Enter [Y/y]  :- ";
    cin >> r;

    while(1){
    if (r == 'Y' || r == 'y'){
        system("CLS");
        dashboard();
    } else {
        system("CLS");
        mySubjects();
    }
    }

}

void announcements(){

    cout << "======================== Welcom to Announcements ========================== \n\n";



    char r;
    cout << "\nIf you want to Go back to Dashboard, Enter [Y/y]  :- ";
    cin >> r;

    while(1){
    if (r == 'Y' || r == 'y'){
        system("CLS");
        dashboard();
    } else {
        system("CLS");
        announcements();
    }
    }


}

void changePassword(){

    cout << "======================== You can Change Your Password Here! ==========================\n\n";

    string email, currentPasword, newPasword, confirmPasword;

    cout << "\n\t\t==================== CHANGE PASSWORD ======================\n";

    cout << "Enter Your Email :-";
    cin >> email;

    cout << "Enter Your Current Password :-";
    cin >> currentPasword;

    ifstream inFile("student.txt");
    if(!inFile){
        cout << "Error : Could not Open student.txt\n";
        return;
    }

    ofstream tempFile("temp.txt");
    if(!tempFile){
        cout << "Error : could not create temp.txt!\n";
        inFile.close();
        return;
    }

    // if(!inFile || !tempFile){
    //     cout << "File Opening Error!\n";
    //     return;
    // }

    string name , f_name , id_number , gender ;
    string  file_email, phone_number, file_pasword;

    bool found = false;
    bool changed = false;

    while(getline(inFile , name)&&
          getline(inFile , f_name)&&
          getline(inFile , id_number)&&
          getline(inFile , gender)&&
          getline(inFile , file_email)&&
          getline(inFile , phone_number)&&
          getline(inFile , file_pasword)) {

            if(file_email == email){
                found = true;
                    cout << "\n [DEBUG] Found email in file!\n";
                    cout << "\n [DEBUG] Password in file is : [" << file_pasword  << "] \n\n";
                
                    if(file_pasword == currentPasword){
                        string newPaswrod ;
                        string  confirmPasword;
                           cout << "Enter Your New Password :-";
                           cin >> newPasword;
                           cout << "Confirm New Password :-";
                           cin >>  confirmPasword;
                
                            if(newPasword == confirmPasword){
                                file_pasword = newPasword;
                                changed = true;
                                cout << "Congratulation!\n";
                            } else {
                                cout << "New Password Does not Match!\n";
                            }
                    } else {
                        cout << "Your Current Password is Incorrect!\n";
                    }
            }

           tempFile << name << "\n"
                    << f_name << "\n"
                    << id_number << "\n"
                    << gender  << "\n"
                    << file_email << "\n"
                    << phone_number << "\n"
                    << file_pasword << "\n";
                
          }

              inFile.close();
          tempFile.close();

          if(!found){
            cout << "Email not Found!\n";
            remove("temp.txt");
          } else if(changed){
            ifstream src("temp.txt");
            ofstream dest("student.txt", ios::trunc);

            dest << src.rdbuf();

            src.close();
            dest.close();

            remove("temp.txt");
            cout << "Password Changed and Saved Successfully\n";
          } else {
            remove("temp.txt");
          }


    char r;
    cout << "\nIf you want to Go back to Dashboard enter [Y/y]  :- ";
    cin >> r;

    while(1){
    if (r == 'Y' || r == 'y'){
        system("CLS");
        dashboard();
    } else {
        system("CLS");
        changePassword();
    }
    }

}

void logout(){

cout << "======================== Logout ==========================";

    system("CLS");
     
    cout << "Thank you for useing this Application :) \n";
    char r;
    cout << "\nIf you want to Login once again enter [Y/y] elas enter [N/n] :- ";
    cin >> r;

    while(1){
        
    if (r == 'Y' || r == 'y'){
        system("CLS");
        calling();
    } else if (r == 'N' || r == 'n') {
        system("CLS");
        break;
    }
    }
}

};



///////////////
////// we have used from class OOP in Teachers account :)


class teacherAccount{
     
    private:
        string t_name;
        string t_id;
        string t_gender;
        string t_email;
        string t_phone_number;
        string t_pasword;


    public:

    string current_t_name, current_t_id, current_t_gender, current_t_email, current_t_phone;


    //// it's the same calling for a teacher with some differnces :)

    void calling_two(){

    system("CLS");
    system("color 0A");

    int r;

    cout << "\n\t\t==================================================================================\n";
    cout << "\t\t........................ Welcome to SMS Application ..............................\n";
    cout << "\t\t............... Makarem Private High School Management System ....................";
    cout << "\n\t\t==================================================================================";
    cout << "\n\n \t\t\t....................... Welcome Dear Teacher .........................\n\n";

    cout << "\t\t   1 :- Teacher Registration\n";
    cout << "\t\t   2 :- Teacher Login\n";
    cout << "\t\t   3 :- Exit";

    cout << "\n\n\t\t  ======================================================================\n";

    cout << "\t\t   Enter your Choice : ";
    cin >> r;

    switch (r){
        case 1:
            system("CLS");
            t_registration();
            break;
        case 2:
            system("CLS");
            t_loginSystem();
            break;
        case 3:
            system("CLS");
            cout << "Thank You For Using This Application :) \n";
            break;
        default:
            system("CLS");
            cout << "Invalid Choice!\n";
            char r;
            cout << "\n If you want to Continue With the Application, Enter [Y/y] else [N/n] :- ";
            cin >> r;
            
            if (r == 'Y' || r == 'y'){
                system("CLS");
                calling_two();
            } else if (r == 'N' || r == 'n') {
                system("CLS");
                break;
            } else {
                cout << "Hey Just Yes or Not";
                break;
            }

         
            
    }
       
    }



    ////// It's a Function to register teachers.

    void t_registration(){
        system("color 0A");
        string  t_name;
        string  t_id;
        // string t_gender;
        string   t_email;
        string   t_phone_number;
        string   t_pasword;
    

    ofstream outFile("teacher.txt", ios::app);
    

    cout << "\t\t==================================================================================\n";
    cout << "\t\t                                  Registration Part                               \n";
    cout << "\t\t==================================================================================\n";
    cout << "\t\t------------------------------- Teacher Registration -----------------------------\n";
    cout << "\t\t==================================================================================\n";


    int code;
    cout << "\t\t\t Enter Teacher Verification Code : ";
    cin >> code;

    if(code != 12345){
        cout << "You are not a teacher!\n";
        cout << "Access Denied!";
        return;
    }

   cout << "\t\t==================================================================================\n";


    cin.ignore();
    cout << "\n\t\t\t  | Enter your Full Name   :   " ; 
    getline(cin , t_name);
    outFile << t_name << endl;

    cout << " \t\t\t  | Enter your ID Number   :   " ;
    cin >> t_id;
    outFile << t_id<< endl;

    cout << " \t\t\t  | Your Gender Please     :   " ;
    cin >> t_gender;
    outFile << t_gender<< endl;

    cin.ignore();
    cout << " \t\t\t  | Enter an Email Address :   " ;
    getline(cin , t_email);
    outFile << t_email << endl;

    while(1){
    if(t_email.find('@') != string::npos && t_email.find(".com") != string::npos){
        cout << "\t\t\t   Email Accepted! \n";
        break;
        } else {
        cout << " \t\t\t  | Enter a correct Email Address Please :-   " ;
        cout << "\n A Sample [ ###########@gmail.com ] \n";
        cin >> t_email;
        cin.ignore();
       }
    }
    
    cout << " \t\t\t  | Enter Phone Number     :   " ; 
    getline(cin , t_phone_number);
    outFile << t_phone_number << endl;
    
    cout << " \t\t\t  | Create  Password      :   " ;
    getline(cin , t_pasword);
    outFile << t_pasword << endl;

    outFile.close();
    
    system("CLS");


    cout << "\t\t==============================================================================\n";
    cout << "\t\t ................REGISTRATION SUCCESSFULLY COMPLETED......................\n";
    cout << "\t\t==============================================================================\n";

    cout << "\t\t Welcome to Makarem Private High School \n\n";
    cout << "\t\t Your Account Has Been Created \n";
    cout << "\t\t Your ID : " << t_id << endl;
    cout << "\n\t\tYou can now access your account.\n";

    cout << "\t\t==============================================================================\n";
    int x;
    cout << "\n\n \t\t Press 1 to Continue to Dashboard Or 2 to Exit \n ";
    cin >> x;
    if (x == 1){
        system("CLS");
        t_dashboard();
    } else if (x == 2){
        system("CLS");
        calling_two();
    } else {
        cout << "Invalid Choice";

    }

 }


 /// it's a function to login teacher.


 void t_loginSystem(){

    cout << "\t\t=========================================================================\n";
    cout << "\t\t............................ Teacher Login .............................. \n";
    cout << "\t\t=========================================================================\n";

    string t_id;
    string t_pasword;

    ifstream inFile("teacher.txt");

    cout << "\t\t Enter Your ID :-";
    cin >> t_id;
   
    cout << "\t\t Enter Your Password :-";
    cin >> t_pasword;

    cout << "------------------------------------\n\n";

    system("CLS");

    string file_name,  file_id , file_gender;
    string file_email , file_phone_number, file_pasword;

    while(getline(inFile, file_name)){ 
        getline(inFile, file_id) ;
        getline(inFile, file_gender) ;
        getline(inFile, file_email);  
        getline(inFile, file_phone_number);
        getline(inFile, file_pasword);
           
        if(t_id == file_id && t_pasword == file_pasword){
            current_t_name = file_name; 
            current_t_id = file_id;
            current_t_gender = file_gender;
            current_t_email = file_email;
            current_t_phone = file_phone_number;

            cout << "\t\t Verifying Your Account ...\n";
            this_thread::sleep_for(chrono::seconds(2));

            cout << "\n Login successfully!\n\n";
            this_thread::sleep_for(chrono::seconds(2));

            cout << "\t\t Teacher's ID  : " << file_id << endl;

            t_dashboard( );
            return;
        } 
    }

    cout << "\t\t Verifying Your Account ...\n";
    this_thread::sleep_for(chrono::seconds(2));
    cout << "\nInvalid ID or Password\n";

    while(1){
        int x;
    cout << "If you want to Try again Enter 1 :- ";
    cin >> x;
    if (x == 1){
        calling_two();
        break;
    } else {
        cout << "Try Letter!";
    }
    }
        
    
    ///  if and elas are remaining and we will add few thing here when  we  have  accessed to the internet.

    
}


void t_dashboard(){

    
    cout << "\n\t\t=========================================================================\n";
    cout << "\t\t...................... Makarem Private High School ........................ \n";
    cout << "\t\t............................ Teacher Portal ............................... \n";
    cout << "\t\t=========================================================================\n";


    cout << "\t\t=====================================\n";
    cout << "\t\t\t     Teacher Dashboard  \n";
    cout << "\t\t=====================================\n";

    if(current_t_gender == "Male" || current_t_gender == "male"){
        cout << "\t\t Welcome , Mr." << current_t_name << endl;
    } else if (current_t_gender == "Female" || current_t_gender == "female"){
        cout << "\t\t Welcome , Mrs." << current_t_name << endl;
    }
    

    cout << "\n\t\t 1 :- My Profile\n";
    cout << "\t\t 2 :- Change Password\n";
    cout << "\t\t 3 :- Logout\n";

    cout << "\t\t-----------------------------------\n";
    
    cout << "\t\t=========================================================================\n";
    int x;
    cout << "\t\tSelcet Your Option :- ";
    cin >> x;
    switch (x){

        case 1:
            system("CLS");
            t_Profile(); 
            break;
        case 2:
            system("CLS");
            t_changePasword();
            break;
        case 3:
            system("CLS");
            logout();
            break;
        default:
            system("CLS");
            cout << "\n\t Invalid Choice!\n";
        }

    // we will creat 11 fucntion then we will call each one by it's tern and then will we will have a swithc case.

}

//// and this one is all about the teacher profile. :)

void t_Profile(){

    cout << "\n=============================== My Profile ================================\n";

            cout << "Welcome  ,      " << current_t_name << endl;
            cout << "Student's ID  : " << current_t_id  << endl;
            cout << "Email Address : " << current_t_email << endl;
            cout << "Phone Number  : " << current_t_phone  << endl;
    
    cout << "\n============================================================================\n";

         int x;
         cout << "1. Back to Dashboard ";
         cin >> x;
         if (x == 1){
           system("CLS");
           t_dashboard( );
         } else {
                cout << "Invalid Number";
         }
}




//// This function refers to the teachers changeing passowrds

void t_changePasword(){

    cout << "======================== You can Change Your Password Here! ==========================\n\n";

    string t_name , t_id , t_gender , t_email , t_phone_number , t_pasword;
    string current_t_email, Pasword ;

    cout << "\n\t\t==================== CHANGE PASSWORD ======================\n";

    bool found = false;
    bool changed = false;

    cout << "Enter Your Email :-";
    cin >> current_t_email;

    cout << "Enter Your Current Password :-";
    cin >> Pasword;


    ifstream inFile("teacher.txt");
    ofstream tempFile("teacher_temp.txt");
    if(!inFile){
        cout << "\n Error : opening file!\n";
        return;
    }


    // if(!inFile || !tempFile){
    //     cout << "File Opening Error!\n";
    //     return;
    // }

    while(getline(inFile , t_name)&&
          getline(inFile , t_id)&&
          getline(inFile , t_gender)&&
          getline(inFile , t_email)&&
          getline(inFile , t_phone_number)&&
          getline(inFile , t_pasword)) {

            if(!t_email.empty() && t_email.back() == 'r' ) t_email.pop_back();
            if(!t_pasword.empty() && t_pasword.back() == 'r' ) t_pasword.pop_back();

            if(current_t_email == t_email){
                found = true;
                    cout << "\n [DEBUG] Found email in file!\n";
                    cout << "\n [DEBUG] Password in file is : [" << t_pasword  << "] \n\n";
            
                    if(t_pasword == Pasword){
                        string newPasword ;
                        string  confirmPasword;
                           cout << "Enter Your New Password :-";
                           cin >> newPasword;
                           cout << "Confirm New Password :-";
                           cin >>  confirmPasword;
                
                            if(newPasword == confirmPasword){
                                t_pasword = newPasword;
                                changed = true;
                                cout << "Congratulation!\n";
                            } else {
                                cout << "New Password Does not Match!\n";
                            }
                    } else {
                        cout << "Your Current Password is Incorrect!\n";
                    }
            }

           tempFile << t_name << "\n"
                    << t_id << "\n"
                    << t_gender << "\n"
                    << t_email << "\n"
                    << t_phone_number << "\n"
                    << t_pasword << "\n";
                
          }

              inFile.close();
          tempFile.close();

          if(!found){
            cout << "Email not Found!\n";
            remove("teacher_temp.txt");
          } else if(changed){
            ifstream src("teacher_temp.txt");
            ofstream dest("teacher.txt", ios::trunc);

            dest << src.rdbuf();

            src.close();
            dest.close();

            remove("teacher_temp.txt");
            cout << "Password Changed and Saved Successfully\n";
          } else {
            remove("teacher_temp.txt");
          }


    char r;
    cout << "\nIf you want to Go back to Dashboard enter [Y/y]  :- ";
    cin >> r;

    while(1){
    if (r == 'Y' || r == 'y'){
        system("CLS");
        t_dashboard();
    } else {
        system("CLS");
        t_changePasword();
    }
    }

}

///// and this one is when a teacher wants to logout from the system.

void logout(){

cout << "======================== Logout ==========================";

    system("CLS");
     
    cout << "Thank you for useing this Application :) \n";
    char r;
    cout << "\nIf you want to Login once again enter [Y/y] elas enter [N/n] :- ";
    cin >> r;

    while(1){
        
    if (r == 'Y' || r == 'y'){
        system("CLS");
        calling_two();
    } else if (r == 'N' || r == 'n') {
        system("CLS");
        break;
    }
    }
}


};

////////////////////////// INT MAIN (){} //////////////////////////

int main(){
    
    system("color 0A");
    system("CLS");
    cout << "\t\t==============================================================================\n";
    cout << "\t\t                           WELCOME DEAR USER                                  \n";
    cout << "\t\t==============================================================================\n";

    cout << "\t\t\t 1 :- Students Account \n";
    cout << "\t\t\t 2 :- Teachers Account \n";
    cout << "\t\t\t 2 :- Exit \n";
    cout << "\n\t\t============================================================================\n";

    int x;
    cout << "\t\t Select an Option Please :- ";
    cin >> x;

    switch (x){
        case 1:
            {
            studentAccount obj1;
            obj1.calling();
            break;
            }
        case 2:
        {
               system("CLS");
            teacherAccount obj1;
            obj1.calling_two();
            break;
        }
        case 3:
            system("CLS");
            cout << "\t\t Thank You For Using This Application :) \n";
            break;
        // default:
        //     system("CLS");
        //     cout << "Invalid Choice!\n";
        //     break;
    }

    
    return 0;
}