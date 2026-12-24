
#include <iostream>
#include <string>
#include <ctime>
using namespace std;

struct AmbulanceRecord {
    string id;
    string patientName;
    string emergencyDetails;
    int priority;
};

// Linear Search
int linearSearch(AmbulanceRecord records[], int size,
                 string searchID, int &comparisons) {

    comparisons = 0;

    for (int i = 0; i < size; i++) {
        comparisons++;

        if (records[i].id == searchID) {
            return i;
        }
    }

    return -1;
}

// Bubble Sort by Record ID
void bubbleSort(AmbulanceRecord records[], int size) {

    for (int i = 0; i < size - 1; i++) {
        for (int j = 0; j < size - i - 1; j++) {

            if (records[j].id > records[j + 1].id) {
                AmbulanceRecord temp = records[j];
                records[j] = records[j + 1];
                records[j + 1] = temp;
            }
        }
    }
}

// Binary Search
int binarySearch(AmbulanceRecord records[], int size,
                 string searchID, int &comparisons) {

    int low = 0;
    int high = size - 1;
    comparisons = 0;

    cout << "\nBinary Search Steps for ID " << searchID << endl;

    while (low <= high) {

        int mid = low + (high - low) / 2;
        comparisons++;

        cout << "Low: " << low
             << " | Mid: " << mid
             << " | High: " << high << endl;

        if (records[mid].id == searchID) {
            return mid;
        }
        else if (records[mid].id < searchID) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    return -1;
}

int main() {

    // System date and time
    time_t now = time(0);
    char* dt = ctime(&now);

    cout << "========================================================" << endl;
    cout << "          DATA STRUCTURES AND ALGORITHMS" << endl;
    cout << "                  ASSIGNMENT 3" << endl;
    cout << "========================================================" << endl;

    cout << "Student Name : Abdullah Sakhawat" << endl;
    cout << "Roll Number  : F24-0609" << endl;
    cout << "Date & Time  : " << dt;

    cout << "========================================================" << endl;

    // Original 12 ambulance records
    AmbulanceRecord records[12] = {
        {"0901", "Abdullah Sakhawat", "Road accident", 3},
        {"0902", "Ahmed Khan", "Chest injury", 2},
        {"0903", "Usman Ali", "Critical emergency", 1},
        {"0904", "Hamza Malik", "Vehicle collision", 3},
        {"0905", "Bilal Ahmed", "Severe bleeding", 2},
        {"0906", "Hassan Raza", "Unconscious patient", 1},
        {"0907", "Saad Hussain", "Minor accident", 3},
        {"0908", "Ali Abbas", "Fracture injury", 2},
        {"0909", "Zain Shah", "Critical breathing emergency", 1},
        {"0910", "Danish Iqbal", "Road accident injury", 3},
        {"0911", "Fahad Khan", "Head injury", 2},
        {"0912", "Usama Tariq", "Cardiac emergency", 1}
    };

    string existingID = "0910";
    string missingID = "0900";

    int comparisons;
    int result;

    // TASK 4A: LINEAR SEARCH
    cout << "\n========== TASK 4A: LINEAR SEARCH ==========" << endl;

    cout << "\nSearching for existing ID: " << existingID << endl;

    result = linearSearch(records, 12, existingID, comparisons);

    if (result != -1) {
        cout << "Record Found!" << endl;
        cout << "Patient: " << records[result].patientName << endl;
    }
    else {
        cout << "Record Not Found!" << endl;
    }

    cout << "Comparisons: " << comparisons << endl;

    cout << "\nSearching for missing ID: " << missingID << endl;

    result = linearSearch(records, 12, missingID, comparisons);

    if (result != -1) {
        cout << "Record Found!" << endl;
    }
    else {
        cout << "Record Not Found!" << endl;
    }

    cout << "Comparisons: " << comparisons << endl;

    // TASK 4B: SORTING
    cout << "\n========== SORTING RECORDS ==========" << endl;

    bubbleSort(records, 12);

    cout << "Records sorted by ID:" << endl;

    for (int i = 0; i < 12; i++) {
        cout << records[i].id << " - "
             << records[i].patientName << endl;
    }

    // TASK 4C: BINARY SEARCH
    cout << "\n========== TASK 4C: BINARY SEARCH ==========" << endl;

    cout << "\nSearching for existing ID: " << existingID << endl;

    result = binarySearch(records, 12, existingID, comparisons);

    if (result != -1) {
        cout << "Record Found!" << endl;
        cout << "Patient: " << records[result].patientName << endl;
    }
    else {
        cout << "Record Not Found!" << endl;
    }

    cout << "Comparisons: " << comparisons << endl;

    cout << "\nSearching for missing ID: " << missingID << endl;

    result = binarySearch(records, 12, missingID, comparisons);

    if (result != -1) {
        cout << "Record Found!" << endl;
    }
    else {
        cout << "Record Not Found!" << endl;
    }

    cout << "Comparisons: " << comparisons << endl;

    cout << "\n========== END OF TASK 4 ==========" << endl;

    return 0;
}









