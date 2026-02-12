#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
};
void trav(struct node *ptr) {
    while(ptr!=NULL)
    {
        printf("%d\n",ptr->data);
        ptr=ptr->next;
    
        
    }
    
    }
// dete at fast
// struct node *deletefast (struct node *head)
// {
//     struct node *ptr=head;
//     head=head->next;
//     free(ptr);
//     return head;
// }
// delete in between
// struct node *deleteb (struct node *head,int index){
//     struct node *p=head;
//      struct node *q=head->next;
//     int i=0;
//     while(i!=index-1)
//     {
//         p=p->next;
//         q=q->next;
//         i++;
//     }
   
//     p->next=q->next;
//     free(q);
//     return head;
// }
// deletelast
// struct node *deletelast (struct node *head){
//     struct node *p=head;
//      struct node *q=head->next;

//     while(q->next!=NULL)
//     {
//         p=p->next;
//         q=q->next;
    
//     }
   
//     p->next=NULL;
//     free(q);
//     return head;
// }
// ai index delet
struct node *deletein (struct node *head,int value){
    struct node *p=head;
     struct node *q=head->next;
    
    while(q->data!=value && q->next!=NULL)
    {
        p=p->next;
        q=q->next;

    }
    if(q->data=value)
    {
        p->next=q->next;
    free(q); 
    }
   
   
    return head;
}
int main()
{
    struct node *head;
    struct node *second;
    struct node *third;
    struct node *fourth;
    head=(struct node*)malloc(sizeof(struct node));
    second=(struct node*)malloc(sizeof(struct node));
    third=(struct node*)malloc(sizeof(struct node));
    fourth=(struct node*)malloc(sizeof(struct node));
    head->data=3;
    head->next=second;
    second->data=4;
    second->next=third;
    third->data=5;
    third->next=fourth;
    fourth->data=9;
    fourth->next=NULL;
    printf("before\n");
    trav(head);
    printf("after\n");
    // head=deletefast(head);
    // head=deleteb(head,2);
    // head=deletelast(head);
    head=deletein(head,1);
    trav(head);
    return 0;
}
