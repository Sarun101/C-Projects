#include<stdio.h>
#include<stdlib.h>

char board[3][3];
char currentplayer = 'X';
int moves[3][3];

void initializeboard(){
    int i,j;
    
    for(i = 0;i<3;i++){
        for(j=0;j<3;j++){ 
            moves[i][j] = 0;
            board[i][j]=' ';
        }
    }
}
void displayboard(){
    int i;
    printf("\n\n");
    for(i=0;i<3;i++){
        printf("\t\t\t\t\t");
        if(i!=0&&i<3)printf("+---+---+---+\n");
        else printf("+-----------+\n");
        printf("\t\t\t\t\t| %c | %c | %c |\n",board[i][0],board[i][1],board[i][2]);
    }
    printf("\t\t\t\t\t");
    printf("+---+---+---+\n");
    printf("\n");
    return;
}

int Move(int row,int col){
    if(moves[row][col]){
        printf("Square is Occupied! \n");return 0;
    }
    board[row][col] = currentplayer;
    moves[row][col] = 1;
    displayboard();
    return 1;
}   

void switchplayer(){
    currentplayer = (currentplayer=='X')?'O':'X';
    return;
}
int Win(){
    int i;
    for(i = 0;i<3;i++){
            if(board[i][0]==currentplayer && board[i][1]==currentplayer && board[i][2]==currentplayer)return 1;
            if(board[0][i]==currentplayer && board[1][i]==currentplayer && board[2][i]==currentplayer)return 1;
            if(board[0][0]==currentplayer && board[1][1] == currentplayer && board[2][2] == currentplayer)return 1;
            if(board[0][2] ==currentplayer && board[1][1] == currentplayer && board[2][0]==currentplayer) return 1;
    }
    return 0;
    
}

int Draw(){
    int i,j;
    for(i=0;i<3;i++){
        for(j=0;j<3;j++){
            if(board[i][j]==' ')return 0;
           
        }
    }
    return 1;
}
int main(){
    initializeboard();
    int moverow,movecol;
    displayboard();
    while(1){
        
        printf("Enter your move: ");
        printf("(row,column) from (1~3): ");
        scanf("%d",&moverow);
        scanf("%d",&movecol);

        if(( movecol<1 || moverow < 1) || (movecol>3 || moverow > 3) ){
            printf("Invalid Move!\n");
            continue;
        }
        if(!Move(moverow-1,movecol-1)){
            continue;
        }
        int w = Win();
        if(w){
            printf("%c Won this Game!",currentplayer);
            exit(0);
        }
        if(Draw()){
            printf("This game ends with a Draw!");
            exit(0);
        }

        switchplayer();
        
    }
}