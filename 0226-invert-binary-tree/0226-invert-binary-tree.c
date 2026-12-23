

struct TreeNode* invertTree(struct TreeNode* root) {
    struct TreeNode *Queue[10000];
    int front=0;
    int rear=0;
    struct TreeNode *Temp;
    if(root==NULL)
    {
        return 0;
    }
    else
    {
        Queue[rear++]=root;
        while (front<rear)
            {
            if(Queue[front]->left!=NULL)
            {
                Queue[rear++]=Queue[front]->left;
            }
            if(Queue[front]->right!=NULL)
            {
                Queue[rear++]=Queue[front]->right;
            }
                Temp=Queue[front]->left;
                Queue[front]->left=Queue[front]->right;
                Queue[front]->right=Temp;
                front++;
            }
        return root;
    }
}