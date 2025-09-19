#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){
    srand(time(0));
    printf("This is ROCK-PAPER-SCISSORS game.\n");
    printf("How to play?\nFor ROCK-ENTER 1;\nFor PAPER-ENTER 2;\nFor SCISSORS-ENTER 3;\n");
    
    
    int playagain;
    do{
        int score=0;
        int round;
        printf("Enter no. of rounds(1-10):");
        scanf("%d",&round);
        if(round<1||round>10){
            printf("invalid input");
        }else{
            while(round>0){
                int user,bot;
                    printf("Enter your choice:");
                scanf("%d",&user);
                bot= rand()%3+1;
                if (user>3||user<1){
                    printf("invalid input");
                }else{
                    if(user==bot){
                        if(bot==1){
                            printf("bot chose ROCK!");
                        }
                        else if(bot==2){
                            printf("bot chose PAPER!");
                        }
                        else if(bot==3){
                            printf("bot chose SCISSORS!");
                        }
                        printf("tie!\n");
                    }else if(user==1 && bot==2){
                        printf("bot chose PAPER!");
                        printf("bot wins\n");
                    }else if(user==1 && bot==3) {
                        printf("bot chose SCISSORS!");
                        printf("player wins\n");
                        score++;
                    }else if(user==2 && bot==3){
                        printf("bot chose SCISSORS!");
                        printf("bot wins\n");
                    }else if(user==2 && bot==1){
                        printf("bot chose ROCK!");
                        printf("player wins\n");
                        score++;
                    }else if(user==3 && bot==1){
                        printf("bot chose ROCK!");
                        printf("bot wins\n");
                    }else if(user==3 && bot==2){
                        printf("bot chose PAPER!");
                        printf("player wins\n");
                        score++;
                    }
                    round--;
                }
                
            }
            int save;
            printf("your score is:%d \n Enter 1 to save score to scoreboard:",score);
            scanf("%d",&save);
            if(save==1){
                FILE *ptr;
                ptr=fopen("Scoreboard.txt","a");
                char name[50];
                printf("enter your name:");
                scanf("%s", name);
                fprintf(ptr,"%s:%d\n",name,score);
                fclose(ptr);

            }
        }
        printf("Enter 0 to stop and any other number to play again:");
        scanf("%d",&playagain);
    }   
    while(playagain!=0);

    return 0;
}