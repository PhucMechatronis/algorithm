int minDepth(struct TreeNode* root) {
     if(root==NULL)
     {
          return 0;
     }
     else if(root->left==NULL&&root->right==NULL)
     {
          return 1;
     }
     struct TreeNode **Queue=malloc(100000*sizeof(struct TreeNode*));
     int front=0;
     int rear=0;
     int distance=0;
     Queue[rear++]=root;
     int dept = 1;
     while (front < rear)
     {
          distance = rear - front;
          for(int i = 0; i < distance; i++)
          {
               struct TreeNode *current=Queue[front++];
               if(current->left==NULL&&current->right==NULL)
               {
                    return dept;
               }
               else
               {
                    if(current->left!=NULL)
                    {
                         Queue[rear++]=current->left;
                    }
                    if(current->right!=NULL)
                    {        
                         Queue[rear++]=current->right;
                    }
               }
          }
          dept++;
     }
     free(Queue);
     return dept;
}