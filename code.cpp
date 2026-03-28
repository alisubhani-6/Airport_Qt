#include "code.h"


Flight::Flight(int id, string air, string now, bool temp, int t, int Rid, int num ) {
    FlightID = id;
    airline = air;
    status = now;
    emergency = temp;
    time = t;
    runwayID = Rid;
    served = num;
    right = nullptr;
    left = nullptr;
}

void Flight::setFlightID(int id) { FlightID = id; }
void Flight::setAirline(string air) { airline = air; }
void Flight::setStatus(string now) { status = now; }
void Flight::setEmergency(bool temp) { emergency = temp; }
void Flight::setTime(int t) { time = t; }
void Flight::setRunwayID(int Rid) { runwayID = Rid; }
void Flight::serServed(int num) { served = num; }
void Flight::setRight(Flight* f) { right = f; }
void Flight::setLeft(Flight* f) { left = f; }

int Flight::getFlightID() { return FlightID; }
string Flight::getAirline() { return airline; }
string Flight::getStatus() { return status; }
bool Flight::getEmergency() { return emergency; }
int Flight::getTime() { return time; }
int Flight::getRunwayID() { return runwayID; }
int Flight::getServed() { return served; }
Flight* Flight::getRight() { return right; }
Flight* Flight::getLeft() { return left; }



RecordBST::RecordBST() { root = nullptr; }

void RecordBST::insert(Flight* id) {
    if (root == nullptr) {
        root = id;
        return;
    }
    Flight* current = root;
    Flight* parent = nullptr;
    while (current != nullptr) {
        parent = current;
        if (id->getFlightID() < current->getFlightID())
            current = current->getLeft();
        else
            current = current->getRight();
    }
    if (id->getFlightID() < parent->getFlightID())
        parent->setLeft(id);
    else
        parent->setRight(id);
}

Flight* RecordBST::getRoot() { return root; }

void RecordBST::inOrder(Flight* temp) {
    if (root == nullptr) { cout << "NO DATA AVAILABLE!" << endl; return; }
    if (temp == nullptr) return;
    inOrder(temp->getLeft());
    cout << temp->getFlightID() << " " << endl;
    inOrder(temp->getRight());
}

void RecordBST::preOrder(Flight* temp) {
    if (root == nullptr) { cout << "NO DATA AVAILABLE!" << endl; return; }
    if (temp == nullptr) return;
    cout << temp->getFlightID() << " " << endl;
    preOrder(temp->getLeft());
    preOrder(temp->getRight());
}

void RecordBST::postOrder(Flight* temp) {
    if (root == nullptr) { cout << "NO DATA AVAILABLE!" << endl; return; }
    if (temp == nullptr) return;
    postOrder(temp->getLeft());
    postOrder(temp->getRight());
    cout << temp->getFlightID() << " " << endl;
}

bool RecordBST::isEmpty() { return root == nullptr; }

Flight* RecordBST::search(int id) {
    if (isEmpty()) { cout << "the record is empty!!" << endl; return nullptr; }
    Flight* temp = root;
    while (temp != nullptr) {
        if (temp->getFlightID() == id) return temp;
        else if (id < temp->getFlightID()) temp = temp->getLeft();
        else temp = temp->getRight();
    }
    return nullptr;
}


void RecordBST::Delete(int value) {
    Flight* parent = nullptr;
    Flight* current = root;

    while (current != nullptr && current->getFlightID() != value) {
        parent = current;
        if (value < current->getFlightID())
            current = current->getLeft();
        else
            current = current->getRight();
    }

    if (current == nullptr) {
        cout << "the value does not exist!!" << endl;
        return;
    }

    // no child
    if (current->getLeft() == nullptr && current->getRight() == nullptr) {
        if (current == root) root = nullptr;
        else if (parent->getLeft() == current) parent->setLeft(nullptr);
        else parent->setRight(nullptr);
    }
    // one child
    else if (current->getLeft() == nullptr || current->getRight() == nullptr) {
        Flight* child = (current->getLeft()) ? current->getLeft() : current->getRight();
        if (current == root) root = child;
        else if (parent->getLeft() == current) parent->setLeft(child);
        else parent->setRight(child);
    }
    // two children
    else {
        Flight* succParent = current;
        Flight* succ = current->getRight();
        while (succ->getLeft() != nullptr) {
            succParent = succ;
            succ = succ->getLeft();
        }


        current->setFlightID(succ->getFlightID());
        current->setAirline(succ->getAirline());
        current->setStatus(succ->getStatus());
        current->setTime(succ->getTime());
        current->setRunwayID(succ->getRunwayID());

        if (succParent->getLeft() == succ)
            succParent->setLeft(succ->getRight());
        else
            succParent->setRight(succ->getRight());
    }

    cout << "Node removed from BST (memory retained)" << endl;
}



Queue::Queue(int cap) {
    size = cap;
    current = 0;
    arr = new Flight*[size];
}

int Queue::parent(int i) { return (i - 1) / 2; }
int Queue::left(int i) { return 2 * i + 1; }
int Queue::right(int i) { return 2 * i + 2; }

void Queue::swap(int i, int j) { Flight* temp = arr[i]; arr[i] = arr[j]; arr[j] = temp; }

bool Queue::higherPriority(Flight* a, Flight* b) {
    if (a->getTime() < b->getTime()) return true;
    if (a->getTime() > b->getTime()) return false;
    if (a->getEmergency() && !b->getEmergency()) return true;
    if (!a->getEmergency() && b->getEmergency()) return false;
    return false;
}

void Queue::heapifyUp(int index) {
    while (index > 0 && higherPriority(arr[index], arr[parent(index)])) {
        swap(index, parent(index));
        index = parent(index);
    }
}

void Queue::heapifyDown(int index) {
    int smallest = index;
    int l = left(index);
    int r = right(index);

    if (l < current && higherPriority(arr[l], arr[smallest])) smallest = l;
    if (r < current && higherPriority(arr[r], arr[smallest])) smallest = r;

    if (smallest != index) {
        swap(index, smallest);
        heapifyDown(smallest);
    }
}

bool Queue::isEmpty() { return current == 0; }
bool Queue::isFull() { return current == size; }

void Queue::resize() {
    int newSize = size * 2;
    Flight** temp = new Flight*[newSize];
    for (int i = 0; i < current; i++) temp[i] = arr[i];
    delete[] arr;
    arr = temp;
    size = newSize;
}

void Queue::enqueue(Flight* f) {
    if (isFull()) resize();
    arr[current] = f;
    heapifyUp(current);
    current++;
    cout << "Flight " << f->getFlightID() << " added to heap queue\n";
}

Flight* Queue::dequeue() {
    if (isEmpty()) {
        cout << "Queue is empty!" << endl;
        return nullptr;
    }
    Flight* top = arr[0];
    arr[0] = arr[current - 1];
    current--;
    heapifyDown(0);
    return top;
}

Flight* Queue::search(int id){
    for (int i = 0; i < current; i++) {
        if (arr[i]->getFlightID() == id) {
            return arr[i];
        }
    }
    return nullptr;
}

bool Queue::deleteFlight(int id){
    int index = -1;

    for (int i = 0; i < current; i++) {
        if (arr[i]->getFlightID() == id) {
            index = i;
            break;
        }
    }

    if (index == -1) {
        cout << "Flight not found in queue!\n";
        return false;
    }


    arr[index] = arr[current - 1];


    arr[current - 1] = nullptr;

    current--;


    if (index < current) {
        heapifyDown(index);
        heapifyUp(index);
    }

    cout << "Flight removed from queue successfully.\n";
    return true;
}

Flight* Queue::peek() {
    if (isEmpty()) return nullptr;
    return arr[0];
}

string Queue::display() {
    if (isEmpty()) {
        return "Queue is empty!\n";
    }

    string result = "Queue contents:\n";

    for (int i = 0; i < current; i++) {
        result += to_string(i + 1) + ") ";
        result += "FlightID: " + to_string(arr[i]->getFlightID());
        result += ", Airline: " + arr[i]->getAirline();
        result += ", Status: " + arr[i]->getStatus();
        result += ", Time: " + to_string(arr[i]->getTime());
        result += ", Runway: " + to_string(arr[i]->getRunwayID());
        result += "\n";
    }

    return result;
}

