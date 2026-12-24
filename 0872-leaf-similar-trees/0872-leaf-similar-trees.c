
bool leafSimilar(struct TreeNode* root1, struct TreeNode* root2) {
    struct TreeNode*Stack1[10000];
    int Top1=0;
    int count1=0;
    int array1[10000];
    Stack1[Top1++]=root1;
    while (Top1!=0)    
    {
        struct TreeNode* current=Stack1[Top1-1];
        if(current->right!=NULL || current->left!=NULL)
        {
            Top1--;
            if(current->right!=NULL)
            {
                Stack1[Top1++]=current->right;
            }
            if(current->left!=NULL)
            {
                Stack1[Top1++]=current->left;
            }
        }
        if(current->right==NULL && current->left==NULL)
        {
            array1[count1++]=current->val;
            Top1--;
        }
    }
    
    struct TreeNode*Stack2[10000];
    int Top2=0;
    int count2=0;
    int array2[10000];
    Stack2[Top2++]=root2;
    while (Top2!=0)    
    {
        struct TreeNode* current=Stack2[Top2-1];
        if(current->right!=NULL || current->left!=NULL)
        {
            Top2--;
            if(current->right!=NULL)
            {
                Stack2[Top2++]=current->right;
            }
            if(current->left!=NULL)
            {
                Stack2[Top2++]=current->left;
            }
        }
        if(current->right==NULL && current->left==NULL)
        {
            array2[count2++]=current->val;
            Top2--;
        }
    }
    if (count1 != count2) return false;
    for(int i=0;i<count1;i++)
    {
        if(array1[i]!=array2[i])
        {
            return false;
        }
    }
    return true;
}