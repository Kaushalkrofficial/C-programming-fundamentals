#include<stdio.h>
// #include<alloc.h>

void createlist(struct node **start);
void traverse(struct node* start);
struct node{
    int data;
    struct node *next;
};
void main(){
    struct node* list;
    list=NULL;
    createlist(&list);
    traverse(list);
    
}
void createlist(struct node** start){
    struct node *z,*ptr;
    int Data;
    printf("Enter the data to be inserted(-1 to terminate)");
    scanf("%d",&Data);
    while (Data!=-1)
    {
        z=(struct node *) malloc (sizeof(struct node));
        z->data=Data;
        z->next=NULL;
        if ((*start)==NULL) 
        {
            (*start)=z;
        }
        else
            ptr->next=z;
        ptr=z;
        printf("Enter the data to be inserted (-1 to terminate)");
        scanf("%d",&Data);
    }
}

void traverse(struct node *start){
    int count;
    struct node *ptr;
    if(start==NULL){
        printf("List is empty. press any key to continue...\n");
        getch();
    }
    else{
        count =0;
        ptr=start;
        printf("first->");
        while (ptr!=NULL)
        {
            printf("%d->",ptr->data);
            count++;
            ptr=ptr->next;
        }
        printf("null\n");
        printf("Number of nodes are::%d",count);
        getch();
        
    }
}