#include <iostream>
#include <fstream>
using namespace std;
int main(){

    ofstream myfile("ohm.xls");
    double res, volt, current;


    cout << "Enter resistance: " << endl;
    cin >> res;

    cout << "Enter voltage: " << endl;
    cin >> volt;

    for (int i = 0; i < 10; i++) {
        current= volt /res;
        cout << volt << "\t" << current << endl;
        myfile<<volt<<"\t"<<current<<endl;
        volt+=5;
    }

    myfile.close();

    return 0;
}