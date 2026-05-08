//arrays.cpp, Ayaan Patel, 2025, May 5 

#include <iostream>
#include <cmath>

using namespace std;


//function for 4

double getAverage(double arr[], int size){
    double sum = 0;

    
    for (int i = 0; i < size; i++){

        sum += arr[i];

    }

    double avg = sum/size;

    return round(avg*10) / 10; //nearest tenth for rounding the grades
}


//pt 1.

int main(){


    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10}; //array

    cout << "forward\n";  //prints array forwar

    for (int i = 0; i < 10; i++){

        cout << arr[i] << " ";
    }

    cout << "\nbackward\n";  //prints arrsy backwords

    for (int i = 9; i >= 0; i--){

        cout << arr[i] << " ";
    }

    int evenCount = 0;

    for (int i = 0; i < 10; i++){

        if (arr[i] % 2 == 0){
            evenCount++;
        }

    }
    cout << "\neven numbers " << evenCount << endl; // it dispalys the lines of even numbers


    //pt 2.

    double sales[5] = {120.5, 150.0, 99.99, 200.25, 175.75}; //array of sales for each day of the week
    
    string choice = "Yes";

    while (choice != "No" && choice != "no"){

        int day;

        cout << "\n enter day (Mon=1 Fri=5) ";
        cin >> day;

        if (day >= 1 && day <= 5){ //input validation
            cout << "sales " << sales[day - 1] << endl;
        } else{
            cout << "invalid day" << endl;
        }

        cout << "do you wish to continue yes or no: ";

        cin >> choice;
    }

//pt 3.

    int ages[20]; //array of ages

    int count = 0;

    for (int i = 0; i < 20; i++){

        cout << "\n enter age " << i+1 << ": ";
        cin >> ages[i];
    }

    for (int i = 0; i < 20; i++){

        if (ages[i] > 15){

            count++;
        }
    }

    cout << "ages greater than 15" << count << endl;

//pt 4.

    double finalGrade[6]={85.8, 93.7, 76, 88.5, 100, 91.3};  //array of final grades

    cout << "\n avg final grade "
         << getAverage(finalGrade, 6) << endl;

    return 0;
}
