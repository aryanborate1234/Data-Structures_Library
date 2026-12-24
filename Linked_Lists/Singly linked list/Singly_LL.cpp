#include<iostream>
using namespace std;

typedef struct node
{
    int data;
    struct node *next;
}NODE,*PNODE;

class SinglyLL
{
    public :
        PNODE first;
        int iCount;

    SinglyLL()
    {
        cout<<"Object of Singly_LL Gets Created Successfully"<<endl;
        first = NULL;
        iCount = 0;
    }

    void InsertFirst(int iNo)
    {
        PNODE newn = NULL;
        newn = new NODE;
        newn -> data = iNo;
        newn -> next = NULL;

        if(first == NULL)
        {
            first = newn;
        }
        else
        {
            newn -> next = first;
            first = newn;
        }

        iCount++;
    }

    void InsertLast(int iNo)
    {        
        PNODE newn = NULL;
        PNODE temp = NULL;

        newn = new NODE;
        newn -> data = iNo;
        newn -> next = NULL;

        if(first == NULL)
        {
            first = newn;
        }

        else
        {
            temp = first;
            while(temp -> next != NULL)
            {
                temp = temp-> next;
            }
            temp -> next = newn;
        }

        iCount++;
    }

    void DeleteFirst()
    {
        PNODE temp = NULL;

        if(first == NULL)
        {
            return;
        }
        else if(first -> next == NULL)
        {
            delete(first);
            first = NULL;
        }
        else
        {
            temp = first;
            first = first -> next;
            delete(temp);
        }
    }

    void DeleteLast()
    {
        PNODE temp = NULL;

        if(first == NULL)
        {
            return;
        }
        else if(first -> next == NULL)
        {
            delete(first);
            first = NULL;
        }
        else
        {
            temp = first;
            while(temp-> next-> next != NULL)
            {
                temp = temp -> next;
            }
            delete(temp-> next);
            temp -> next = NULL;
        }
    }

    void Display()
    {
        PNODE temp = NULL;

        temp = first;
        cout<<"LL is : \n";
        while(temp != NULL)
        {
            cout<<"| "<<temp->data<<" | -> ";
            temp = temp -> next;
        }
        cout<<"NULL\n";
    }

    int Count()
    {
        return iCount;
    }

    void InsertAtPosn(int iNo , int iPos)
    {        
        PNODE temp = NULL;
        PNODE newn = NULL;
        int i = 0;

        if((iPos < 1) || (iPos > iCount + 1))
        {
            cout<<"Invalid Position\n";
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
            temp = first;
            newn = new NODE;
            newn -> data = iNo;
            newn -> next = NULL;

            for(i = 1 ; i < (iPos - 1) ; i++)
            {
                temp = temp -> next;
            }

            newn -> next = temp -> next;
            temp -> next = newn;

            iCount++;
        }
       
    }

    void DeleteAtPosn(int iPos)
    {
        PNODE temp = NULL;
        PNODE target = NULL;
        int i = 0;

        if((iPos < 1) || (iPos > iCount))
        {
            cout<<"Invalid Position\n";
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

            for(i = 1 ; i < (iPos - 1) ; i++)
            {
                temp = temp -> next;
            }

            target = temp-> next;
            temp->next = target -> next;
            delete(target);

            iCount--;
        
        }
    }
};

int main()
{
    SinglyLL obj;
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Nodes is :"<<iRet<<endl;

    obj.InsertLast(151);
    obj.InsertLast(121);
    obj.InsertLast(111);

    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Nodes is :"<<iRet<<endl;

    obj.DeleteFirst();
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Nodes is :"<<iRet<<endl;

    obj.DeleteLast();
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of Nodes is :"<<iRet<<endl;

    obj.InsertAtPosn(75,3);
    obj.Display();  
    iRet = obj.Count();
    cout<<"Number of Nodes is :"<<iRet<<endl;

    obj.DeleteAtPosn(3);
    obj.Display();  
    iRet = obj.Count();
    cout<<"Number of Nodes is :"<<iRet<<endl;

}