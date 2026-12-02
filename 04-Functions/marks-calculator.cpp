#include <iostream>
using namespace std;
// declaration of Function for marks of three subjects
int a,b,c;
void marks (int &a,int &b ,int &c){

    cout << a << " " << b  << " "<< c << " " << endl;

}
//Function for calculation of Totalmarks
int calculatemarks(){
    int m=a+b+c;
    return m;
}
//Function for Percentage calculation
double calculatepercent(){
    int m=calculatemarks(); //first call the totalmarks
    double n = (m/300.0)*100;  //then find percentage
    return n;
}
// function for grade 
char checkgrade(){
    int check=calculatepercent();
    if (check >=90){
        return 'A';
    }
    else if ( check >=80){
        return 'B';
    }
    else if ( check >=70){
        return 'C';
    }
    else if ( check >=60){
        return 'D';
    }
    else {
        return 'F';
    }
    
}
//Using main function and calling out all functions
    int main (){
        
        cout << "Enter the marks of three subjects" << endl;
        cin >> a>> b >> c;

       marks(a,b,c);

        // storing sum in variable 
        int sum =calculatemarks();
        //display of sum
        cout << "Sum of subjects marks = " << sum <<endl;

        //display of percentage
        double per=calculatepercent();
        cout << "Percentage=" << per << endl;

        //calling out grade function
        char checks=checkgrade();
        cout << "Grade =" << checks << endl;

        return 0;
    }

