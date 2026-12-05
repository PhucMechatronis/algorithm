#include <stdlib.h>
int maxDepth(struct Node* root) {
    if(root==NULL)
    {
        return 0;
    }
    else if(root->numChildren==0)
    {
        return 1;
    }
    struct Node**stack_array=malloc(10000*sizeof(struct Node*));
    int front=0;
    int rear=0;
    stack_array[rear++]=root;
    int dept=1;
    while(front<rear)
    {
        int size=rear-front;
        for(int i=0;i<size;i++)
        {
            for(int j=0;j<stack_array[front]->numChildren;j++)
            {
                stack_array[rear++]=stack_array[front]->children[j];
            }
            front++;
        }
        dept++;
    }
    free(stack_array);
    return dept-1;
}