#include <iostream>
#include <string>
#include <ctime>
#include <sstream>

using namespace std;

int yearsOld(tm* input, tm* current);
int monthsOld(tm* input, tm* current);
string dayOfDate(tm* input);

int main() {
    time_t t = time(0);
    tm* now = localtime(&t);
    tm currentTgl = *now;

    string inputstr;
    if (!(cin >> inputstr)) return 0;

    int dayinput, monthinput, yearinput;
    char ch;
    stringstream ss(inputstr);
    
    if (!(ss >> dayinput >> ch >> monthinput >> ch >> yearinput)) {
        return 0;
    }

    tm inputTgl = {};
    inputTgl.tm_year = yearinput - 1900;
    inputTgl.tm_mon = monthinput - 1;
    inputTgl.tm_mday = dayinput;

    if (mktime(&inputTgl) == -1) {
        return 0;
    }

    int ageOfYear = yearsOld(&inputTgl, &currentTgl);
    int ageOfMonth = monthsOld(&inputTgl, &currentTgl);
    string dayName = dayOfDate(&inputTgl);

    cout << ageOfYear << " " << ageOfMonth << " " << dayName << endl;

    return 0;
}


int yearsOld(tm* input, tm* current) {
    int age = current->tm_year - input->tm_year;
    
    
    if (current->tm_mon < input->tm_mon || 
       (current->tm_mon == input->tm_mon && current->tm_mday < input->tm_mday)) {
        age--;
    }
    
    return age; 
}

int monthsOld(tm* input, tm* current) {
    int months = current->tm_mon - input->tm_mon;
    
    
    if (current->tm_mday < input->tm_mday) {
        months--;
    }
    
    if (months < 0) {
        months += 12;
    }
    
    return months;
}

string dayOfDate(tm* input) {
    
    string days[] = {"Minggu", "Senin", "Selasa", "Rabu", "Kamis", "Jumat", "Sabtu"};
    
    
    return days[input->tm_wday];
}
