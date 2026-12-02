/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* nextGreaterElement(int* nums1, int nums1Size, int* nums2, int nums2Size, int* returnSize) {

    int m[10001];
    for(int i=0;i<10001;i++){
        m[i]=-1;
    }

    int *stack=(int *)malloc(nums2Size*sizeof(int));

    int top=-1;
    for(int i=0;i<nums2Size;i++){
        while(top>=0 && stack[top]<nums2[i]){
            m[stack[top]]=nums2[i];
            top--;
        }
        stack[++top]=nums2[i];
    }
    
    int *res=(int *)malloc(nums1Size*sizeof(int));
    for(int i=0;i<nums1Size;i++){
        res[i]=m[nums1[i]];
    }

    free(stack);
    *returnSize=nums1Size;
    return res;
}