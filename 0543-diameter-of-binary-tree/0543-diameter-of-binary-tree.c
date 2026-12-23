

int length_path(struct TreeNode* current) {
    struct TreeNode *Queue_left[10005];
    struct TreeNode *Queue_right[10005];
    int front_left=0;
    int rear_left=0;
    int front_right=0;
    int rear_right=0;
    int length_left=0;
    int length_right=0;
    if(current==NULL)
    {
        return 0;
    }
    else
    {
        if(current->left!=NULL)
        {
            Queue_left[rear_left++]=current->left;
            while (front_left<rear_left)
            {
                int Go=rear_left-front_left;
                for(int i=0;i<Go;i++)
                {
                    if(Queue_left[front_left]->left!=NULL)
                    {
                        Queue_left[rear_left++]=Queue_left[front_left]->left;
                    }
                    if(Queue_left[front_left]->right!=NULL)
                    {
                        Queue_left[rear_left++]=Queue_left[front_left]->right;
                    }
                    front_left++;
                }
                length_left++;
            }
        }
        if(current->right!=NULL)
        {
            Queue_right[rear_right++]=current->right;
            while (front_right<rear_right)
            {
                int Go=rear_right-front_right;
                for(int i=0;i<Go;i++)
                {
                    if(Queue_right[front_right]->left!=NULL)
                    {
                        Queue_right[rear_right++]=Queue_right[front_right]->left;
                    }
                    if(Queue_right[front_right]->right!=NULL)
                    {
                        Queue_right[rear_right++]=Queue_right[front_right]->right;
                    }
                    front_right++;
                }
                length_right++;
            }
        }
        return length_left+length_right;
    }
}
int diameterOfBinaryTree(struct TreeNode* root) {
    struct TreeNode *Queue[10000];
    int front=0;
    int rear=0;
    if(root==NULL)
    {
        return 0;
    }
    else
    {
        Queue[rear++]=root;
        int max_lenght=length_path(root);
        while (front<rear)
        {
            if(Queue[front]->right!=NULL)
            {
                Queue[rear++]=Queue[front]->right;
                if(length_path(Queue[front]->right)>max_lenght)
                {
                    max_lenght=length_path(Queue[front]->right);
                }
            }
            if(Queue[front]->left!=NULL)
            {
                Queue[rear++]=Queue[front]->left;
                if(length_path(Queue[front]->left)>max_lenght)
                {
                    max_lenght=length_path(Queue[front]->left);
                }
            }
            front++;
        }
        return max_lenght;
    }
}