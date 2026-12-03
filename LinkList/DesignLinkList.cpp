class Node{
    public:
    int val;
    Node* next;
    Node(int val)
        {
            this->val=val;
            next=NULL;
        }
};
class MyLinkedList {
public:
    Node* head,*tail;
    MyLinkedList() {
        head=tail=NULL;   
    }
    
    int get(int index) {
        Node* temp;
        temp=head;
        int count=0;
        while(temp)
            {
                if(count==index)
                    return temp->val;
                temp=temp->next;
                count++;    
            }
        return -1;    
    }
    
    void addAtHead(int val) {
        Node* newNode=new Node(val);
        if(head==NULL)
            head=tail=newNode;
        else
            {
                newNode->next=head;
                head=newNode;
            }    
    }
    
    void addAtTail(int val) {
        Node* newNode=new Node(val);
        if(tail==NULL)
            head=tail=newNode;
        else
            {
                tail->next=newNode;
                tail=newNode;
            }    
        
    }
    
    void addAtIndex(int index, int val) {
        int n=0;
        Node* temp=head,*temp1,*temp2;
        while(temp)
            {
                n++;
                temp=temp->next;
            }
        if(n<index || index<0)
            return;    
        if(index==0)
            {
                addAtHead(val);
            } 
        else if(index==n) 
            addAtTail(val);
        else
            {
                temp=head;
                int count=-1;
                temp2=NULL;
                while(temp)
                    {
                        count++;
                        if(count==index)
                            {
                                Node* newNode=new Node(val);
                                newNode->next=temp;
                                temp2->next=newNode;
                                break;
                            }
                        temp2=temp;    
                        temp=temp->next;    
                    }
            }    


        
    }
    void deleteAtIndex(int index) {
        int n=0;
        Node* temp=head,*temp1;
        while(temp)
            {
                n++;
                temp=temp->next;
            }
        if(index>=n || index<0)
            return;    
        if(index==0)
            {
                if(head->next==NULL)
                    {
                        temp=head;
                        head=tail=NULL;
                        delete temp;
                    }
                else
                    {
                        temp=head;
                        head=head->next;
                        delete temp;
                    }    
            } 
        else if(index==n-1) 
            {
                if(tail->next==NULL && head->next==NULL)
                    {
                        temp=tail;
                        head=tail=NULL;
                        delete temp;
                    }
                else
                    {
                        temp1=tail;
                        temp=head;
                        while(temp->next!=tail)
                            temp=temp->next;
                        tail=temp;
                        tail->next=NULL;
                        delete temp1;
                    }         
            }
            
        else
            {
                temp=head;
                int count=0;
                Node* temp2,*temp3;
                while(temp)
                    {
                        if(count==index)
                            {
                                temp2=temp->next;
                                temp3=temp;
                                temp1->next=temp2;
                                delete temp3;
                                break;
                            }
                        temp1=temp;    
                        temp=temp->next;    
                        count++;
                    }
            }    
        
        
    }
};

/**
 * Your MyLinkedList object will be instantiated and called as such:
 * MyLinkedList* obj = new MyLinkedList();
 * int param_1 = obj->get(index);
 * obj->addAtHead(val);
 * obj->addAtTail(val);
 * obj->addAtIndex(index,val);
 * obj->deleteAtIndex(index);
 */