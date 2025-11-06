#include <iostream>

using namespace std;
struct node{
int data;
node*next;
};
class linkedlist{
private:
    node*head;
public:
    linkedlist(){
    head = nullptr;
    }
    void append(int value){
    node* newnode = new Node();
    newnode->data=value;
    newnode->next=nullptr;}};
int main()
{
    cout << "Hello world!" << endl;
    return 0;
}
