
#include<stdio.h>
int Q[20];
int issafe(int row, int col){
    for (int i=0;i< row ;i++){
        if(Q [i]==col || Q[i]-i==col-row || Q[i]+i==col+row){
            return 0;
        }
    }
    return 1;
}
void solve(int row, int n){
    if(row==n){
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(Q[i]==j){
                    printf("Q");
                }
                else{
                    printf("- ");
                }
            }
            printf("\n");
        }
        printf("\n"); 
        return;
    }
    for(int col=0;col<n;col++){
        if(issafe(row,col)){
            Q[row]=col;
            solve(row+1,n);
        }
    }
}
int main(){
    int n;
    printf("Enter n: ");
    scanf("%d",&n);
    solve(0,n);
    return 0;
}