#include <iostream>
#include <cmath>
#include <limits>
#include <vector>
#include <algorithm>
using namespace std;
 // iostream sets it up, c math allows math equations to be used 
// limits allows cout functions to be limited to use multiple
// using namespace prevents the need to use std over and over again
// int main() sets it up
// essentially you set result as the result of the variable
int getMax(int num1, int num2, int number3) {
    int result;

    if (num1 >= num2 && num1>= number3) {
        result = num1;
    } else if (num1 <= num2 && number3 <= num2) {
        result = num2;
    } else {
        result = number3;
        
    }

    return result;
}


void tasker(string name, int age)
{
    cout << "Hello " << name << " you are " << age << endl;

}


 int main()
{

    //string is a line
    //int is a whole number
    //cout << spits things out
    //endl or \n  ends, and << for out  >> for in

    string charactersName = "|";
    int charactersAge = 5;

    cout << "   /" << charactersName << endl;
    cout << "  /" << charactersAge << charactersName << endl;
    charactersName = "-";
    cout << " / " << charactersAge << charactersName << endl;
    cout << "/___" << charactersName << endl;

//char means character
//string is a phrase
//int is a whole number
//double is a decimal number, while float is for smaller ones
//bool is a binary 

    char grade = 'A';
    string phrase = "wfwefwefwefwefwef My name is Yoshikage Kira, I am 33 years old";
    int age = 135;
    double gpa = 4.5;
    bool isGay = true;
// here, you can find the length of a string, what letter is in the number plus 1
//you can also find a phrase up to a certain nuumber of characters
// substrings take a certain range of a string
// substrings can be set to a different string
    cout << "Grade: " << grade << endl;
    cout << "Phrase: " << phrase;
    cout << "Age: " << age << endl;
    cout << "GPA: " << gpa << endl;
    cout << "I lwk suck at this\n" << isGay<< ", alright" << endl; 
    cout << phrase.length() << endl;
    cout << phrase[4] << endl;
    phrase[0] = 'L';
    cout << phrase << " is cool" << endl;
    cout << phrase.find("Yoshikage", 30) << endl;
    cout << phrase.substr(8, 5) << endl;
    string phrasesub = phrase.substr(8, 4);
    cout << phrasesub << endl;
    cout << 40 % 14 << endl;
//% eseentially divides and spits remainder

// when adding a variable and number you use operation=
    int wnum = 40;
    double dnum = 60.5;
    wnum /= 4;
    cout << wnum << endl; 
//you can guess whats happening here
    cout << pow (3, 4) << endl;
    cout << sqrt (49) << endl;
    cout << round (48.8) << endl;
    cout << ceil (48.8) << endl;
    cout << floor (48.8) << endl;
    cout << floor (48.8) << endl;
    cout << fmax (48, 40) << endl;
    cout << fmin (48, 40) << endl;
// cin>> means recieve input 
// that thing on the bottom ignores previous inputs

    int ale;
    cout << "Enter Age:" << endl;
    cin  >> ale;
cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cout << "Yoshikage is " << ale << " years old." << endl;
    
    // after cin >> ale:


    string aleee;
    cout << "Enter Jake:" << endl;
    getline(cin, aleee);
    cout << "Yoshikage is " << aleee << " years old." << endl;



//mad lib here

    string color, Noun, person;
    cout << "Choose a color:";
    getline (cin, color); 
    cout << "Enter a noun: ";
    getline (cin, Noun) ;
    cout << "Enter a name: ";
    getline (cin, person);
    cout << "You like " << color << endl;
    cout << "You don't like " << Noun << endl;
    cout << "You love " << person << endl;  
// return 0 stops the program

    //Arrays are containers for data, [] means its an array, and number is basically tht plus 1's position
    //like variables you can change it midway
    int numberyay[] = {4, 8, 15, 16};
    numberyay[2] = 76 ; 
    cout << numberyay[1] << endl;
    cout << numberyay[2] << endl;

    int numberlay[40] = {4, 8, 15, 16};    
    //you can also tell it to give it a size
    // you can also straight up not give it a value, but give it it
    int numberday[50];
    numberday[3] = 50;
    cout << numberday[3] << endl;
    string da = to_string(numberday[3]);


    //functions
    // those {} are actually functions
    //main is the one actually ran
    // scroll back up top for void, new function
    // you can actually use a string or variable in the void function caller as input

    tasker(person, numberday[3]);
// you can actually do multiple && for and and || for or
    bool iscool = true;
    bool issmart = true;
    if(iscool && issmart){
        cout << "You are cool and smart" << endl;
    }  else if(iscool && !issmart){
        cout << "You are cool but not smart" << endl;

    } else {
        cout << "You're not cool and tall" << endl;
    }
    //else if essentially is a second condition ! negates stuff
    // made a new function
    //== is essentially comparison, != means not equal
    int coolnum;
    cout << "Type num 1" << endl;
    cin >> coolnum;
    int coolnum2;
    cout << "Type num 2" << endl;
    cin >> coolnum2;
    int coolnum3;
    cout << "Type num 3 " << endl;
    cin >> coolnum3;

    ;
    
    cout << getMax( coolnum, coolnum2, coolnum3 ) << endl;
    int testnumber = coolnum3 % 2;
if (testnumber == 1) {
    cout << "odd" << endl;
} else {
    cout << "even" << endl;
} 

    int index = 1;
    while(index <= 5 ) {
        cout << index << endl;
        index++;

    } 
    // funny thing is you can put a do first and then while to do an action first before checking
// for essentially makes a compacted version of this
// first int makes a variable, next is the condition, last thing is something done  every time
   // you can use arrays for loops
    int stupidnums[] = {3,7,8,9};
    for(int i = 0; i <= 3; i++) {
        cout << stupidnums[i] << " ";
        cout << endl; 

    }
    // this is a 2d array or number grid
    int numberrid[3][3] = {
        {1,2,5},
        {2,4,7},
        {9,2,6},

    };
    cout << numberrid[0][2] << endl;

    // nested for loops, you can do one to find the array, one the element
    // you can force where the cout is to determine where the line ends, inside the first one means per array, the second per element, outside after its done
    for(int d = 0; d <= 2; d++){
        for (int j = 0; j<=2; j++) {
            cout << numberrid [d][j];
        }
    cout << endl; }   

    #include <iostream>
#include <vector>
#include <algorithm> // for sort()
using namespace std;


    // 1. Create an empty list of integers
    vector<int> scores;

    // 2. Add items to the back with .push_back()
    scores.push_back(85);   // scores is now: {85}
    scores.push_back(100);  // scores is now: {85, 100}
    scores.push_back(92);   // scores is now: {85, 100, 92}

    // 3. Access or change items using [index] (starts at 0!)
    cout << scores[0] << "\n";  // prints 85
    scores[1] = 95;             // scores is now: {85, 95, 92}

    // 4. Check how many items are in the list with .size()
    cout << scores.size() << "\n";  // prints 3

    // 5. Create a list of size N pre-filled with a value (super useful!)
    vector<int> counts(5, 0);  // creates {0, 0, 0, 0, 0}

    // 6. Sort the entire vector from smallest to largest
    sort(scores.begin(), scores.end());  // scores is now: {85, 92, 95}


    
    return 0;
}
