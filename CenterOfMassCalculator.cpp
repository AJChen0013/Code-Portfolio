#include <iostream>
#include <cmath>
#include <cassert>
#include <fstream>

using namespace std;

bool validateDouble(string input){
bool doubletrue;
    for(unsigned int i=0; i<input.length(); i++){
        if ((input[i] < '0' || input[i] > '9') && input[0] != '-' && input[i] != '.'){
            doubletrue = false;
            break;
        }
        else {
            if(input[0]=='-' && (input[1] <'0' || input[1] >'9')){
                doubletrue = false;
            }
            else{
            doubletrue = true;
            }
        }
    }
    return doubletrue;
}

void COMcoords(char delimiter){
    string coords1[3];
    string coords2[3];
    double dcoords1[3];
    double dcoords2[3];
    double average[3];
    int j = 0;
    bool error = false;
    ifstream infile;
    infile.open("coordstest.txt");
    
    if(!infile.is_open()){
        cout << "File failed to open." << endl;
    }

    else{
    while(getline(infile, coords1[j], delimiter)){
        j++;
    }
    j = 0;
    while(getline(infile, coords2[j], delimiter)){
        j++;
    }

    for(int i = 0; i < 3; i++){
        if(validateDouble(coords1[i]) == false){
            error = true;
        }
    }
    for(int i = 0; i < 3; i++){
        if(validateDouble(coords2[i]) == false){
            error = true;
        }
    }
    if(error == true){
        cout << "Invalid value(s) detected!" << endl;
    }
    else{
        //main function
        for(int i = 0; i < 3; i++){
            dcoords1[i] = stod(coords1[i]);
        }
        for(int i = 0; i < 3; i++){
            dcoords2[i] = stod(coords2[i]);
        }
        for(int i = 0; i < 3; i++){
            average[i] = (dcoords1[i]/dcoords2[i]);
        }
        cout << "The center of mass is at: " << average[0] << ", " << average[1] << ", "<< average[2]
          << "!" << endl;
    }
    infile.close();
    }
}

int main(){
    char delimiter;
    cout << "Enter the separator used for coordinates" << endl;
    cin >> delimiter;

    COMcoords(delimiter);

    return 0;
}