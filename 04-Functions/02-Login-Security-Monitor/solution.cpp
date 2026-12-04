#include <iostream>
using namespace std;
int n;
// Function to take total number of attempts
int inputAttempts(){
    int attempt;
    cout << "Enter failed login attempts: ";
    cin >> attempt;
     return attempt;
}
//Function for creation of if totalAttempts
int checkloginstatus(int attempt){
    if (attempt>=5){        //ifand else statment to check account is locked or not
                            
        return 1;
    }
    else{
        return 0;
    }
}
void displaystatus(int attempt){
    if (attempt ==1) {
        cout << "Account is Blocked" << endl;
    }
    else {
        cout << "Account is not blocked" << endl;

    }
    
}
int userattempt(){
        int totalusers;     // Take input of total users
         cout << "Enter total number of users: ";
        cin >> totalusers;

        int count =0;


    for (int i=1;i<= totalusers;i++){    // loop to repeat code for individual user
        cout << "Users=" << i << endl;

         int attempts = inputAttempts();

         // Second function
        int status = checkloginstatus(attempts);

        // Third function
        displaystatus(status);

        if (status == 1) {
            count++;
        }

    }
     cout << "\nTotal locked accounts: " << count << endl;
    return totalusers;
}
// main function 
int main (){
    int check=inputAttempts();   //calling out first function
   
    int checklogin=checkloginstatus(check); //calling out second function
    cout << "Login Status=" << checklogin << endl;

    //calling out third function
    displaystatus(checklogin);

    //calling out fourth function
    userattempt();
 

    return 0;
}
