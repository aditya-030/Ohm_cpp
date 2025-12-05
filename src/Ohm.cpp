/* calling pre-defined libraries*/
#include <iostream>
#include <fstream>
#include  <string>
using namespace std;

/*Declaring project functions*/
void login();
void registration();
void forgot();

int main()
{
    int choices;
    cout <<" ...............................................................\n";
    cout <<"                   Welcome to OM Homeopathy                     \n";
    cout <<".................x..........................x....................\n";
    cout <<"-------------------------    MENU    ----------------------------\n";
    cout <<"                                                                 \n";
    cout <<"    Please choose the Options                                    \n";
    cout <<" 1. LOGIN               \n" ;
    cout <<" 2. REGISTRATION        \n" ;
    cout <<" 3. FORGOT PASSWORD     \n" ;
    cout <<" 4. EXIT                \n" ;
    cin >> choices;
    // cout << endl;

    switch (choices)
    {
    case 1:
        /* calling login function */
        login();
        break;
    case 2:
        /* calling registration function */
        registration();
        break;
    case 3:
        /* calling forgot function */
        forgot();
        break;
    case 4:
        /* Greeting user to visitation */
        cout <<"Thank you for visiting our website!";
        break;
    
    default:
        system("cls"); // to clear the screen
        cout <<"Please enter/choose the above given options  \n" <<endl;
        // main();   // Leads to cloning the entire program every time
                     // memory overload and can cause infinite recursion & crash
    }
}

void login(){

    int count = 0;
    string userID, password, id, pwd;
    system("cls"); // clear the screen
    cout <<"Please enter your Username and Password : " <<endl;
    cout <<"Enter USERNAME : ";
    cin >> userID;
    cout <<"Enter PASSWORD : ";
    cin >> password;

    /*Verifying/checking user entered ID and PASSWORD*/
    ifstream input("userRecord.txt");  //Using "ifstream" to open the file and extracting the data
    while (input >> id >> pwd)
    {
        if (id == userID && pwd == password)
        {
            count = 1;
            // system("cls");
        }
        // input.close();   /*closing the file(userRecord) using the close() member function */
        
        if (count == 1)
        {
            cout << userID <<" You have successfully LOGGED IN \n Thanks for Login ! " ;
        }
        else{
            cout <<"\n LOGIN ERROR \n Please check your Username and Password";
        }
    }
    input.close();
        /*By if/else give option to go to main menu or to again login*/
}

void registration(){

    string name, userId, password;
    cout <<"enter your name : ";
    cin >> name;

    cout <<"enter your username : ";
    cin >> userId;

    cout <<"enter your password : ";
    cin >> password;

    ofstream f1("userRecord.txt", ios::app); /*ofstream=to store input,,and ios::app=so it dont overwrite*/
    f1 << name <<' ' << userId <<' ' << password << endl;
    // system("cls");
    cout <<"\n Registration is successfull! \n ";
    
    /*By if/else give option to go to main menu*/

}

void forgot(){

    int option;
    string name, uName, userId, sId, sPass;
    system("cls");
    cout <<"Forgot your password? No worries ";
    cout <<"Press 1 to get the password by username \n ";
    cout <<"Press 2 go to main menu \n ";
    cout <<"Enter your choice " << endl;
    cin >> option;
    
     ifstream input("userRecord.txt");
    
    if (option == 1)
    {
        cout <<" Enter your name : ";
        cin >> name;
        bool found = false;
        cout <<"Enter your UserName";
        cin >> userId;
        
        while(input >> uName >> sId >> sPass)
        {
            if(uName == name && sId == userId)
            {
                found = true;
                cout << name <<" Your accound id found \n ";
                cout <<" Your password is : " << sPass << endl;
                break;
            }
        }
        input.close();
        if(!found)
        {
            cout <<"\nSorry! Your account is not found. \n         Please check your details." << endl;
        }
    }
}



