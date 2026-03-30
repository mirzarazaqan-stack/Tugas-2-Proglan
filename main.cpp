#include <iostream>
#include <string>
#include <ctime>
#include <sstream>

using namespace std;

// --- PROTOTYPE (Deklarasi agar fungsi bisa dipanggil di main) ---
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

// --- ISI LOGIKA FUNGSI (Sesuai permintaanmu di taruh paling bawah) ---

int yearsOld(tm* input, tm* current) {
    int age = current->tm_year - input->tm_year;
    
    // Logika pengecekan apakah sudah lewat ulang tahun atau belum
    if (current->tm_mon < input->tm_mon || 
       (current->tm_mon == input->tm_mon && current->tm_mday < input->tm_mday)) {
        age--;
    }
    
    return age; 
}

int monthsOld(tm* input, tm* current) {
    int months = current->tm_mon - input->tm_mon;
    
    // Logika jika tanggal sekarang belum sampai ke tanggal lahir di bulan ini
    if (current->tm_mday < input->tm_mday) {
        months--;
    }
    
    if (months < 0) {
        months += 12;
    }
    
    return months;
}

string dayOfDate(tm* input) {
    // Array nama hari
    string days[] = {"Minggu", "Senin", "Selasa", "Rabu", "Kamis", "Jumat", "Sabtu"};
    
    // Mengambil index hari dari struct tm (0-6)
    return days[input->tm_wday];
}