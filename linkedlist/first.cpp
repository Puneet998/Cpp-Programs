// linkiedlist  1-->2-->3-->4-->NULL
//@ext:hoovercj.vscode-power-mode (this is search for a powerMOde in setting)
#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <list>
#include <stack>
#include <queue>

using namespace std;
//only singly node ke liye ye banaya gaya hai
class node // eak node banege usmain do part karege eak value store karega and eak agle node ka address store kaarga
{

public:
   int data;   // data value store karega integer datatype ka
   node *next; // ye next node ka address store karega

   node(int val) // ismain eak value aaega
   {
      data = val;  // yaha per data main value daal denge
      next = NULL; // yahan per koi or node nahi hai isliye usmain ham NULL daalenge ok
   }

   /// destructor to delete each node of linkedlist
   ~node()
   {
      if (next != NULL)
      {
         delete next;
         next = NULL;
      }
   }
};

// ye poori list ke liye hai
class List
{

   node *head; // hamne eak head pointer variable banaya hai linkedlist ka starting node ka address store karega
   node *tail; // hamne eak tail pointer variable banaya hai linkedlist ka ending node ka address store karega

public:
   List()
   {
      head = NULL; // head null hai iska matlab ki abhi list main ki node nahi hai
      tail = NULL; // tail null hai iska matlab ki abhi list main ki node nahi hai
   }

   // destructor to delete list
   ~List()
   {
      if (head != NULL)
      {
         delete head;
         head = NULL;
      }
   }

   // value aage se daalne ke liye
   void push_front(int val)
   {
      node *newNode = new node(val); // dynamic allocatio
      if (head == NULL)              // check the array empty or not if empty then follow if block if not empty the follow else block
      {
         head = tail = newNode;
      }
      else
      {
         newNode->next = head; // newNOde ka next (address) le lega apne aage vale node ka
         head = newNode;       // first node ko head bana dega
      }
   }

   // value peeche se daalne ke liye
   void push_back(int val)
   {
      node *newNode = new node(val); // dynamic allocation
      if (head == NULL)
      {
         // agar list empty hai to newnode ko hi head and tail bana denge
         head = tail = newNode;
      }
      else
      {

         tail->next = newNode; // list ka last node ka next ham newNOde declare kar denge
         tail = newNode;       // ll ke last node ko tail bana denge ok
      }
   }

   // insert a value to any place
   void insert_midd(int val, int pos)
   {
      node *temp = head; // temp pointer variable main linkedlist ka first node daalte hai
      node *newNode = new node(val);
      for (int i = 0; i < pos - 1; i++) // position se pahle vala node pata lagane ke liye O(n)
      {
         if (temp == NULL)
         {
            cout << "position is INVALID\n";
            return;
         }
         temp = temp->next; // ye porri list ko travearse karne ke liye likhte hai isse se ham eak eak node karke node per ja sakte hai
      }
      newNode->next = temp->next;
      temp->next = newNode;
   }

   // poori linkedlist ko print karane ke liye
   void print_ll()
   {
      node *temp = head; // temp pointer variable main linkedlist ka first node daalte hai

      while (temp != NULL)
      {
         cout << temp->data << " -> ";
         temp = temp->next;
      }
      cout << "NULL";
   }

   // remove element from starting
   void pop_front()
   {
      if (head == NULL)
      {
         cout << "LL is Empty";
         return;
      }
      node *temp = head; // temp pointer variable main linkedlist ka first node daalte hai
      head = head->next; // head->next ka matlab hai head ke aage vala node ab vo head ban jaayega
      temp->next = NULL; // ismain ham jo node hai uska next ko NULL ka rdenge jsse vaha node kisi se connect nahi ho paayega
      delete temp;       // isse se ham us node ko delete kar denge ok
   }


    // remove element from ending
   void pop_back(){
      node  *temp=head;
      while(temp->next->next!=NULL)
      {
         temp=temp->next;
      }

      temp->next=NULL;
      delete tail;
      tail=temp;

   }


 //search a positon of value have a which position
   int SearchItr(int key)
   {
      node* temp=head;
      int idx=0;
      while(temp!=NULL)
      {
         if(temp->data==key)
         {
            return idx;
         }
         temp=temp->next;
         idx++;
      }

      return  -1 ;

   }
};



int main()
{
   List ll;

   ll.push_front(3);
   ll.push_front(2);
   ll.push_front(1);
   ll.push_back(100);
   ll.push_back(120);
   // ll.pop_back();
   ll.print_ll();
   cout<<endl<<ll.SearchItr(120);
   return 0;
}

//10->20->30->40->NULL
// Yeh ek singly linked list hai jismein;
// head = 10 1(node of the list)
// head->next = 20 2(node of the list)
// head->next->next = 30 3(node of the list)
// head->next->next->next = 40 4(node of the list)
// head->next->next->next->next = NULL 5(node of the list)