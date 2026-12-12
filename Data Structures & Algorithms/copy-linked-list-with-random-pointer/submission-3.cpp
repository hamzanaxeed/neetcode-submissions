/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {


        if(!head)return head;
        map<Node*,int> check;
        vector<Node*> my_Index;

        Node* t=head;
        int index=0;
        
        while(t){
            check[t]=index++;
            t=t->next;
        }
       
        Node* new_Head=new Node(head->val);
        Node* temp=new_Head;
        my_Index.push_back(temp);
        Node* new_Temp=head;

        head=head->next;

        while(head){

            temp->next=new Node(head->val);
            head=head->next;
            temp=temp->next;
            my_Index.push_back(temp);
        }

        head=new_Temp;
        index=0;
        while(head){

            if(head->random){
                int i=check[head->random];
                my_Index[index]->random=my_Index[i];
            }
            index++;
            head=head->next;
        }

        return new_Head;
    }
};
