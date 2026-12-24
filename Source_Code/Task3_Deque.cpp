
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

// Doubly Linked List Node
struct Node {
    AmbulanceRecord data;
    Node* next;
    Node* prev;

    Node(AmbulanceRecord record) {
        data = record;
        next = NULL;
        prev = NULL;
    }
};

// Deque implementation using Doubly Linked List
class Deque {
private:
    Node* frontNode;
    Node* rearNode;
    int count;

public:
    Deque() {
        frontNode = NULL;
        rearNode = NULL;
        count = 0;
    }

    bool isEmpty() {
        return frontNode == NULL;
    }

    void insertFront(AmbulanceRecord record) {
        Node* newNode = new Node(record);

        if (isEmpty()) {
            frontNode = rearNode = newNode;
        }
        else {
            newNode->next = frontNode;
            frontNode->prev = newNode;
            frontNode = newNode;
        }

        count++;
    }

    void insertRear(AmbulanceRecord record) {
        Node* newNode = new Node(record);

        if (isEmpty()) {
            frontNode = rearNode = newNode;
        }
        else {
            rearNode->next = newNode;
            newNode->prev = rearNode;
            rearNode = newNode;
        }

        count++;
    }

    bool deleteFront() {
        if (isEmpty()) {
            return false;
        }

        Node* temp = frontNode;

        if (frontNode == rearNode) {
            frontNode = rearNode = NULL;
        }
        else {
            frontNode = frontNode->next;
            frontNode->prev = NULL;
        }

        delete temp;
        count--;
        return true;
    }

    bool deleteRear() {
        if (isEmpty()) {
            return false;
        }

        Node* temp = rearNode;

        if (frontNode == rearNode) {
            frontNode = rearNode = NULL;
        }
        else {
            rearNode = rearNode->prev;
            rearNode->next = NULL;
        }

        delete temp;
        count--;
        return true;
    }

    void display() {
        if (isEmpty()) {
            cout << "Deque is empty." << endl;
            return;
        }

        Node* current = frontNode;

        while (current != NULL) {
            cout << "ID: " << current->data.id
                 << " | Name: " << current->data.patientName
                 << " | Priority: " << current->data.priority
                 << endl;

            current = current->next;
        }

        cout << "Total Records: " << count << endl;
    }

    ~Deque() {
        while (!isEmpty()) {
            deleteFront();
        }
    }
};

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

    // VIP record
    AmbulanceRecord vip = {
        "0999", "VIP Patient", "VIP Emergency", 1
    };

    // TASK 3: DEQUE
    cout << "\n========== TASK 3: DEQUE ==========" << endl;

    Deque ambulanceDeque;

    // Insert original records at rear
    cout << "\nInserting 12 original records at rear..." << endl;

    for (int i = 0; i < 12; i++) {
        ambulanceDeque.insertRear(records[i]);

        cout << "\nAfter inserting " << records[i].id << ":" << endl;
        ambulanceDeque.display();
    }

    // Insert VIP record at front
    cout << "\n========== VIP INSERTION ==========" << endl;

    ambulanceDeque.insertFront(vip);

    cout << "VIP record inserted at the front." << endl;
    ambulanceDeque.display();

    // Remove most recently arrived original record from rear
    cout << "\n========== DELETE FROM REAR ==========" << endl;

    cout << "Removing rear record: 0912" << endl;
    ambulanceDeque.deleteRear();
    ambulanceDeque.display();

    // Demonstrate deletion from front
    cout << "\n========== DELETE FROM FRONT ==========" << endl;

    cout << "Removing front record: 0999 (VIP)" << endl;
    ambulanceDeque.deleteFront();
    ambulanceDeque.display();

    cout << "\n========== END OF TASK 3 ==========" << endl;

    return 0;
}








