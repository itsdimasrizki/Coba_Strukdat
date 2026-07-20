#include <iostream>

#include "student.cpp"

using namespace std;

int score = 0;

void pass(string name)
{
    cout << "[PASS] " << name << endl;
    score += 25;
}

void fail(string name)
{
    cout << "[FAIL] " << name << endl;
}

void testInsertFront()
{
    Node* head = nullptr;

    head = insertFront(head,10);
    head = insertFront(head,20);

    if(head &&
       head->data == 20 &&
       head->next &&
       head->next->data == 10)
        pass("Insert Front");
    else
        fail("Insert Front");
}

void testInsertBack()
{
    ...
}

void testSearch()
{
    ...
}

void testDelete()
{
    ...
}

int main()
{
    testInsertFront();
    testInsertBack();
    testSearch();
    testDelete();

    cout << endl;
    cout << "=========================\n";
    cout << "FINAL SCORE : "
         << score
         << "/100\n";
    cout << "=========================\n";

    return score == 100 ? 0 : 1;
}