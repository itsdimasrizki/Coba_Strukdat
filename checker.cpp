#include <iostream>
#include <string>
#include <sstream>

using namespace std;

// Scoring configuration
constexpr int MAX_SCORE = 100;
constexpr int TEST_COUNT = 4;
constexpr int POINT = MAX_SCORE / TEST_COUNT;

int score = 0;

// Include the student's code (will contain Node, insertFront, display)
#include "student.cpp"

// Helper to strip trailing newlines and trailing spaces
string strip(const string& str) {
    string s = str;
    while (!s.empty() && (s.back() == '\n' || s.back() == '\r' || s.back() == ' ')) {
        s.pop_back();
    }
    return s;
}

// Helper to convert list to string safely without crashing on infinite loops
string listToString(Node* head) {
    string result = "";
    Node* curr = head;
    int count = 0;
    while (curr != nullptr && count < 10) {
        result += to_string(curr->data) + " -> ";
        curr = curr->next;
        count++;
    }
    if (curr != nullptr) {
        result += "... -> ";
    }
    result += "NULL";
    return result;
}

// Helper to safely delete reachable nodes in a list
void safeDeleteList(Node* head) {
    Node* curr = head;
    int count = 0;
    while (curr != nullptr && count < 20) {
        Node* nextNode = curr->next;
        delete curr;
        curr = nextNode;
        count++;
    }
}

// Helper to validate and report results for insertion tests
void runInsertTest(string testName, string expectedStr, Node* head) {
    string actualStr = listToString(head);
    if (actualStr == expectedStr) {
        cout << "[PASS] " << testName << endl;
        score += POINT;
    } else {
        cout << "[FAIL] " << testName << endl;
        cout << "Expected:" << endl;
        cout << expectedStr << endl << endl;
        cout << "Actual:" << endl;
        cout << actualStr << endl << endl;
    }
    safeDeleteList(head);
}

void testInsertFront() {
    // 1. Insert Empty List
    {
        Node* head = nullptr;
        head = insertFront(head, 10);
        runInsertTest("Insert Empty List", "10 -> NULL", head);
    }

    // 2. Insert Two Nodes
    {
        Node* head = nullptr;
        head = insertFront(head, 10);
        head = insertFront(head, 20);
        runInsertTest("Insert Two Nodes", "20 -> 10 -> NULL", head);
    }

    // 3. Insert Three Nodes
    {
        Node* head = nullptr;
        head = insertFront(head, 10);
        head = insertFront(head, 20);
        head = insertFront(head, 30);
        runInsertTest("Insert Three Nodes", "30 -> 20 -> 10 -> NULL", head);
    }

    // 4. Display
    {
        // Construct a correct list manually to test display independently
        Node* n1 = new Node{10, nullptr};
        Node* n2 = new Node{20, n1};
        Node* n3 = new Node{30, n2};
        
        stringstream buffer;
        streambuf* old = cout.rdbuf(buffer.rdbuf());
        display(n3);
        cout.rdbuf(old);
        
        delete n3;
        delete n2;
        delete n1;
        
        string actual = strip(buffer.str());
        string expected = "30 -> 20 -> 10 -> NULL";
        
        if (actual == expected) {
            cout << "[PASS] Display" << endl;
            score += POINT;
        } else {
            cout << "[FAIL] Display" << endl;
            cout << "Expected:" << endl;
            cout << expected << endl << endl;
            cout << "Actual:" << endl;
            cout << actual << endl << endl;
        }
    }
}

int main() {
    cout << "====================================" << endl;
    cout << "DEBUGGING RESULT" << endl;
    cout << "====================================" << endl << endl;

    testInsertFront();

    cout << "------------------------------------" << endl;
    cout << "FINAL SCORE : " << score << "/" << MAX_SCORE << endl;
    cout << "------------------------------------" << endl;

    return score == MAX_SCORE ? 0 : 1;
}