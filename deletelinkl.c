#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct node *next;
};
void travw(struct node *ptr)
{
    while(ptr!=NULL)
    {
        printf("%d\n",ptr->data);
        ptr=ptr->next;
    
        
    }
    // dete at fast
// }
// struct node *deletefast (struct node *head)
// {
//     struct node *ptr=head;
//     head=head->next;
//     free(ptr);
//     return head;
// }
// delete in between
struct node *deleteb (struct node *head,int index){
    struct node *p=head;
     struct node *q=head->next;
    int i=0;
    while(i!=index-1)
    {
        p=p->next;
        q=q->next;
        i++;
    }
   
    p->next=q->next;
    free(q);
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
    travw(head);
    printf("after\n");
    // head=deletefast(head);
    head=deleteb(head,2);
    travw(head);
    return 0;
}
