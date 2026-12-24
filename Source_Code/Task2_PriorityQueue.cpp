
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

struct Node {
    AmbulanceRecord data;
    Node* next;

    Node(AmbulanceRecord record) {
        data = record;
        next = NULL;
    }
};

class PriorityQueue {
private:
    Node* head;

public:
    PriorityQueue() {
        head = NULL;
    }

    bool isEmpty() {
        return head == NULL;
    }

    // Insert according to priority
    // Equal priorities maintain FIFO order
    void insert(AmbulanceRecord record) {
        Node* newNode = new Node(record);

        if (head == NULL || record.priority < head->data.priority) {
            newNode->next = head;
            head = newNode;
        }
        else {
            Node* current = head;

            while (current->next != NULL &&
                   current->next->data.priority <= record.priority) {
                current = current->next;
            }

            newNode->next = current->next;
            current->next = newNode;
        }
    }

    // Remove highest-priority record
    bool remove() {
        if (isEmpty()) {
            return false;
        }

        Node* temp = head;
        head = head->next;

        delete temp;
        return true;
    }

    void display() {
        if (isEmpty()) {
            cout << "Priority Queue is empty." << endl;
            return;
        }

        Node* current = head;

        while (current != NULL) {
            cout << "ID: " << current->data.id
                 << " | Name: " << current->data.patientName
                 << " | Priority: " << current->data.priority
                 << endl;

            current = current->next;
        }
    }

    AmbulanceRecord front() {
        return head->data;
    }

    ~PriorityQueue() {
        while (!isEmpty()) {
            remove();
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

    // 12 ambulance records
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

    PriorityQueue ambulanceQueue;

    // TASK 2: Priority Queue
    cout << "\n========== TASK 2: PRIORITY QUEUE ==========" << endl;

    cout << "\nInserting ambulance records individually..." << endl;

    for (int i = 0; i < 12; i++) {
        cout << "\nInserting Record: " << records[i].id
             << " | Priority: " << records[i].priority << endl;

        ambulanceQueue.insert(records[i]);

        cout << "Queue after insertion:" << endl;
        ambulanceQueue.display();
    }

    // Serve all records according to priority
    cout << "\n========== SERVING AMBULANCES ==========" << endl;

    while (!ambulanceQueue.isEmpty()) {

        AmbulanceRecord served = ambulanceQueue.front();

        cout << "\nServing Record: " << served.id
             << " | Patient: " << served.patientName
             << " | Priority: " << served.priority << endl;

        ambulanceQueue.remove();

        cout << "Remaining Priority Queue:" << endl;
        ambulanceQueue.display();
    }

    cout << "\nAll ambulance records have been served." << endl;

    cout << "\n========== END OF TASK 2 ==========" << endl;

    return 0;
}


