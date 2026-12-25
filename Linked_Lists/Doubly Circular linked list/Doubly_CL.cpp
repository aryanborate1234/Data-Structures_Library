#include<iostream>
using namespace std;

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev; 
}NODE, *PNODE;

class DoublyCL
{
    public:
        PNODE first;
        PNODE last; 
        int iCount;

        DoublyCL()
        {
            first = NULL;
            last = NULL;
            iCount = 0;
        }

        void InsertFirst(int iNo)
        {
            PNODE newn = NULL;
            newn = new node;

            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            
            if((first == NULL) && (last == NULL))     // LL is Empty
            {
                first = newn ;
                last = newn;
            }
            else
            {
                newn -> next = first;
                first -> prev = newn;
                first = newn;
            }
            last -> next = first;
            first -> prev = last;
            iCount++;
        }

        void InsertLast(int iNo)
        {    
            PNODE newn = NULL;
            newn = new node;

            newn -> data = iNo;
            newn -> next = NULL;
            newn -> prev = NULL;

            
            if((first == NULL) && (last == NULL))     // LL is Empty
            {
                first = newn ;
                last = newn;
            }
            else
            {
                last -> next = newn;
                newn -> prev = last;
                last = newn ;
            }
            last -> next = first;
            first -> prev = last;
            iCount++;
        }

        void InsertAtPos(int iNo, int iPos)
        {
            int i = 0;
            PNODE newn = NULL;
            PNODE temp = NULL;

            if((iPos < 1)||(iPos > iCount + 1))
            {
                cout<<"Invalid Posn";
                return;
            }
            if(iPos == 1)
            {
                InsertFirst(iNo);
            }
            else if(iPos == iCount + 1)
            {
                InsertLast(iNo);
            }
            else
            {
                newn = new NODE;
                newn -> data = iNo;
                newn -> next = NULL;
                newn -> prev = NULL;

                temp = first;
                for(i = 1 ; i< (iPos - 1); i++)
                {
                    temp = temp-> next;

                }
                newn -> next = temp-> next;
                temp-> next -> prev= newn;
                temp -> next = newn;
                newn -> prev = temp;

                iCount++;
            }
        }

        void DeleteFirst()
        {
            if((first == NULL)||(last == NULL))
            {
                return;
            }
            else if(first == last)
            {
                free(first);
                first = NULL;
                last = NULL;
            }
            else
            {
                first = first-> next;
                free(first -> prev);

                last -> next = first;
                first -> prev = last;
            }

            iCount--;

        }
        
        void DeleteLast()
        {
            if((first == NULL)||(last == NULL))
            {
                return;
            }
            else if(first == last)
            {
                free(first);
                first = NULL;
                last = NULL;
            }
            else
            {
                last = last -> prev;
                free(last -> next);

                last -> next = first;
                first -> prev = last;
            }
            iCount--;
        }
        
        void DeleteAtPos(int iPos)
        {
            int i = 0;
            PNODE temp = NULL;

            if((iPos < 1)||(iPos > iCount ))
            {
                cout<<"Invalid Posn";
                return;
            }
            if(iPos == 1)
            {
                DeleteFirst();
            }
            else if(iPos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;
                for(i = 1 ; i< (iPos - 1); i++)
                {
                    temp = temp-> next;

                }
                temp -> next = temp-> next-> next;
                free(temp-> next);
                temp-> next-> prev = temp;
    
                iCount--;
            }
        }
        
        void Display()
        {
            if((first == NULL) && (last == NULL))     // LL is Empty 
            {
                return;
            }

            cout<<"Elements of the LL are : \n";
            do
            {
                cout<<"| "<<first->data<<" | <=> ";
                first = first -> next;
               
            } while (first != last -> next);
            cout<<endl;

        }

        int Count()
        {
            return iCount;
        }
};

int main()
{
    DoublyCL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Count of the Nodes is : "<<iRet<<endl;

    obj.InsertLast(101);
    obj.InsertLast(121);
    obj.InsertLast(111);

    obj.Display();
    iRet = obj.Count();
    cout<<"Count of the Nodes is : "<<iRet<<endl;;

    obj.DeleteFirst();
    obj.Display();
    iRet = obj.Count();
    cout<<"Count of the Nodes is : "<<iRet<<endl;;

    obj.DeleteLast();
    obj.Display();
    iRet = obj.Count();
    cout<<"Count of the Nodes is : "<<iRet<<endl;

    obj.InsertAtPos(105,5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Count of the Nodes is : "<<iRet<<endl;

    obj.DeleteAtPos(5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Count of the Nodes is : "<<iRet<<endl;

    return EXIT_SUCCESS;
}
