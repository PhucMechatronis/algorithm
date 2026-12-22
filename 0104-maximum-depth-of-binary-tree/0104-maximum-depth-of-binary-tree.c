
int maxDepth(struct TreeNode* root) {
    struct TreeNode *Queue[10000];
    int depth=0;
    int front=0;
    int rear=0;
    if(root==NULL)
    {
        return 0;
    }
    else
    {
        Queue[rear++]=root;
        while (front<rear)
        {
            int Go=rear-front;
            for(int i=0;i<Go;i++)
            {   
                if(Queue[front]->left!=NULL)
                {
                    Queue[rear++]=Queue[front]->left;
                }
                if(Queue[front]->right!=NULL)
                {
                    Queue[rear++]=Queue[front]->right;
                }
                front++;
            }
            depth++;
        }
        return depth;
    }
}