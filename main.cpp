#include <iostream>
#include <sstream>
#include <string>
#include <limits>

using namespace std;

class Queue {
public:
    struct Node {
        int data;
        Node* next;
        Node(int val) : data(val), next(nullptr) {}
    };

private:
    Node* head;

public:
    Queue() : head(nullptr) {}

    void insertBack(int newData) {
        Node* newNode = new Node(newData);
        if (!head) {
            head = newNode;
        } else {
            Node* current = head;
            while (current->next) current = current->next;
            current->next = newNode;
        }
    }

    void print() const {
        Node* current = head;
        while (current) {
            cout << current->data << " ";
            current = current->next;
        }
        cout << endl;
    }

    Node* getHead() const {
        return head;
    }

    bool isEmpty() const {
        return head == nullptr;
    }
};

// Utility: Parse comma-separated integers from a string
void insertCommaSeparatedValues(Queue& queue, const string& input) {
    stringstream ss(input);
    string token;
    while (getline(ss, token, ',')) {
        try {
            int value = stoi(token);
            queue.insertBack(value);
        } catch (...) {
            cout << "Invalid entry skipped: " << token << endl;
        }
    }
}

// Combines and prints two queues: 2 from priority, 1 from general
void printCombinedQueue(const Queue& Pqueue, const Queue& Gqueue) {
    Queue::Node* currentP = Pqueue.getHead();
    Queue::Node* currentG = Gqueue.getHead();
    int count = 0;

    while (currentP || currentG) {
        if (count < 2 && currentP) {
            cout << currentP->data << " ";
            currentP = currentP->next;
            count++;
        } else if (currentG) {
            cout << currentG->data << " ";
            currentG = currentG->next;
            count = 0;
        } else {
            count = 0;
        }
    }
    cout << endl;
}

int main() {
    Queue Pqueue; // Priority queue
    Queue Gqueue; // General queue

    int choice;
    do {
        cout << "\nMENU\n";
        cout << "1. Create a queue\n";
        cout << "2. Add to one of the queues\n";
        cout << "3. Print combined queue\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear newline

        switch (choice) {
            case 1: {
                char priorityChoice;
                cout << "Is the data of any priority? (y/n): ";
                cin >> priorityChoice;
                cin.ignore();
                if (priorityChoice == 'y' || priorityChoice == 'n') {
                    string input;
                    cout << "Enter comma-separated values to add: ";
                    getline(cin, input);
                    if (priorityChoice == 'y') {
                        insertCommaSeparatedValues(Pqueue, input);
                    } else {
                        insertCommaSeparatedValues(Gqueue, input);
                    }
                } else {
                    cout << "Invalid choice.\n";
                }
                break;
            }
            case 2: {
                char queueChoice;
                cout << "Add to priority or general queue? (p/g): ";
                cin >> queueChoice;
                cin.ignore();
                string input;
                cout << "Enter comma-separated values to add: ";
                getline(cin, input);
                if (queueChoice == 'p') {
                    insertCommaSeparatedValues(Pqueue, input);
                } else if (queueChoice == 'g') {
                    insertCommaSeparatedValues(Gqueue, input);
                } else {
                    cout << "Invalid queue choice.\n";
                }
                break;
            }
            case 3: {
                cout << "Combined queue output:\n";
                printCombinedQueue(Pqueue, Gqueue);
                break;
            }
            case 4: {
                cout << "Exiting...\n";
                break;
            }
            default:
                cout << "Invalid menu choice.\n";
        }
    } while (choice != 4);

    return 0;
}
