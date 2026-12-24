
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

// Node for Singly Linked List
struct Node {
    AmbulanceRecord data;
    Node* next;

    Node(AmbulanceRecord record) {
        data = record;
        next = NULL;
    }
};

// Queue implementation using Singly Linked List
class LinkedQueue {
private:
    Node* frontNode;
    Node* rearNode;
    int count;

public:
    LinkedQueue() {
        frontNode = NULL;
        rearNode = NULL;
        count = 0;
    }

    bool isEmpty() {
        return frontNode == NULL;
    }

    void enqueue(AmbulanceRecord record) {
        Node* newNode = new Node(record);

        if (isEmpty()) {
            frontNode = newNode;
            rearNode = newNode;
        } else {
            rearNode->next = newNode;
            rearNode = newNode;
        }

        count++;
    }

    bool dequeue() {
        if (isEmpty()) {
            return false;
        }

        Node* temp = frontNode;
        frontNode = frontNode->next;

        delete temp;
        count--;

        if (frontNode == NULL) {
            rearNode = NULL;
        }

        return true;
    }

    AmbulanceRecord front() {
        return frontNode->data;
    }

    AmbulanceRecord rear() {
        return rearNode->data;
    }

    int size() {
        return count;
    }

    void display() {
        if (isEmpty()) {
            cout << "Queue is empty." << endl;
            return;
        }

        Node* current = frontNode;

        while (current != NULL) {
            cout << current->data.id << " - "
                 << current->data.patientName
                 << " (Priority " << current->data.priority << ")"
                 << endl;

            current = current->next;
        }
    }

    ~LinkedQueue() {
        while (!isEmpty()) {
            dequeue();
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

    // Display original records
    cout << "\n========== AMBULANCE RECORDS ==========" << endl;

    for (int i = 0; i < 12; i++) {
        cout << records[i].id << " - "
             << records[i].patientName
             << " | Priority: " << records[i].priority << endl;
    }

    // TASK 1: Queue using Singly Linked List
    cout << "\n========== TASK 1: QUEUE ==========" << endl;

    LinkedQueue ambulanceQueue;

    cout << "\nInserting all 12 records into the queue..." << endl;

    for (int i = 0; i < 12; i++) {
        ambulanceQueue.enqueue(records[i]);
    }

    cout << "\nComplete Queue (Front to Rear):" << endl;
    ambulanceQueue.display();

    // Dequeue first three records
    for (int i = 1; i <= 3; i++) {

        cout << "\n--- Dequeue Operation " << i << " ---" << endl;

        cout << "Removing: "
             << ambulanceQueue.front().id << " - "
             << ambulanceQueue.front().patientName << endl;

        ambulanceQueue.dequeue();

        if (!ambulanceQueue.isEmpty()) {
            cout << "Front Record: "
                 << ambulanceQueue.front().id << " - "
                 << ambulanceQueue.front().patientName << endl;

            cout << "Rear Record: "
                 << ambulanceQueue.rear().id << " - "
                 << ambulanceQueue.rear().patientName << endl;
        }

        cout << "Current Queue Size: "
             << ambulanceQueue.size() << endl;
    }

    cout << "\nQueue after three removals:" << endl;
    ambulanceQueue.display();

    // Demonstrate dequeue on an empty queue
    cout << "\n--- Empty Queue Demonstration ---" << endl;

    LinkedQueue emptyQueue;

    if (!emptyQueue.dequeue()) {
        cout << "Cannot dequeue: Queue is empty." << endl;
    }

    cout << "\n========== END OF TASK 1 ==========" << endl;

    return 0;
}

