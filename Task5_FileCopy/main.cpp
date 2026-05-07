#include <iostream>
#include <fstream>

using namespace std;

bool copyFile(const string& sourceFile, const string& destFile){

    ifstream source(sourceFile);

    if(!source){
        return false;
    }

    ofstream destination(destFile);

    string line;

    while(getline(source, line)){
        destination << line << endl;
    }

    source.close();
    destination.close();

    return true;
}

int main(){

    string sourceFile, destFile;

    cout << "Enter source filename: ";
    cin >> sourceFile;

    cout << "Enter destination filename: ";
    cin >> destFile;

    if(copyFile(sourceFile, destFile)){
        cout << "File copied successfully.\n";
    }
    else{
        cout << "Error: Source file could not be opened.\n";
    }

    return 0;
}