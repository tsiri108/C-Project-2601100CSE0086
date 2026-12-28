#include <stdio.h>
#include <string.h>
struct Movie {
    char title[45];
    char genre[20];
    int runtimeMin;
    float rating;
    int watched;
};

int main()
{   int choice;
    int filterChoice=0;
    struct Movie m[100];
    int count=0;
    char t[50];
    int i,found,maxTime,ratedCount;
    float newRating,sum,avg;
    char g[20];
    do {
        printf("\n==== Movie Management System ====\n");
        printf("1. Add movies\n");
        printf("2. Mark movies as watched\n");
        printf("3. Update movies\n");
        printf("4. Recommend unwatched movies\n");
        printf("5. Compute Average on ratings of movie\n");
        printf("6. Display all movies\n");
        printf("7. Exit\n");
        choice=0;
        printf("Enter your choice: ");
        if(scanf("%d",&choice)==0){
           while(getchar()!='\n'); 
        }
        switch(choice) {
            case 1:
                if(count>=100) {
                    printf("The list is full.\n");
                    break;
                }
                found=0;
                printf("Enter the movie name: ");
                scanf(" %44[^\n]",m[count].title);
                for(i=0;i<count;i++) {
                    if(strcmp(m[count].title,m[i].title)==0) {
                        found=1;
                        break;
                    }
                }
                if(found==1){
                    printf("Movie already exists in the list.\n");
                    break;
                }
                m[count].watched=0;
                printf("Enter the genre of movie: ");
                scanf(" %19[^\n]",m[count].genre);
                printf("Enter the runtime of movie(minutes): ");
                scanf("%d",&m[count].runtimeMin);
                if(m[count].runtimeMin<=0) {
                    printf("Invalid runtime. Movie not added.\n");
                    break;
                }
                printf("Enter the rating of the movie(0.0-10.0, enter 0 if unrated): ");
                scanf("%f",&m[count].rating);
                if(m[count].rating<0 || m[count].rating>10) {
                    printf("Invalid rating.\nPlease enter a valid rating between 0.0-10.0\n");
                    break;
                }
                count++;
                printf("Movie added successfully!\n");
                break;
            case 2:
                if(count==0) {
                    printf("The list is empty.\nPlease add movies first.\n");
                    break;
                }
                found=0;
                printf("Enter the movie name: ");
                scanf(" %44[^\n]",t);
                for(i=0;i<count;i++) {
                    if(strcmp(t,m[i].title)==0){
                        m[i].watched=1;
                        found=1;
                        printf("Movie marked as watched successfully\n");
                        break;
                    }
                }
                    if(found==0) {
                        printf("Movie not found in the list.\n");
                    }
                break;
            case 3:
                if(count==0) {
                    printf("The list is empty.\nPlease add movies first.\n");
                    break;
                }
                found=0;
                printf("Enter the movie name: ");
                scanf(" %44[^\n]",t);
                for(i=0;i<count;i++) {
                    if(strcmp(t,m[i].title)==0) {
                        found=1;
                        printf("Enter the updated rating (0.0-10.0), enter 0 if unrated: ");
                        scanf("%f",&newRating);
                        if(newRating<0||newRating>10){
                        printf("Invalid rating.\nPlease enter a valid rating between 0.0-10.0\n");
                       }
                        else {
                            m[i].rating=newRating;
                            printf("Rating of the movie is updated successfully!\n");
                        }
                        break;
                    }
                }  
                if(found==0){
                    printf("Movie is not present in the list.\nPlease enter a valid Movie name\n");
                }
                break;
            case 4:
                if(count==0) {
                    printf("The list is empty.\nPlease add movies first.\n");
                    break;
                }
                found=0;
                filterChoice=0;
                printf("Filter by:\n1. Preferred genre\n2. Maximum Runtime\n");
                printf("Enter your filter choice: ");
                if(scanf("%d",&filterChoice)==0){
                    while(getchar()!='\n');
                }
                if(filterChoice==1) {
                    printf("Enter preferred genre: ");
                    scanf(" %19[^\n]",g);
                    for(i=0;i<count;i++){
                        if(m[i].watched==0 && strcmp(m[i].genre,g)==0) {
                            if(found==0){
                            printf("\n%-20s %-12s %-10s %-8s\n","Title",
                            "Genre","Runtime","Rating");
                            printf("---------------------------------------------------\n");
                            }
                        
                            printf("%-20s %-12s %-10d %-8.1f\n",m[i].title,
                            m[i].genre,m[i].runtimeMin,m[i].rating);
                            found=1;
                        }
                    }
                }
                else if(filterChoice==2){
                    printf("Enter maximum runtime limit (minutes): ");
                    scanf("%d",&maxTime);
                    if(maxTime<=0){
                        printf("Invalid runtime limit.\n");
                        break;
                    }
                    for(i=0;i<count;i++) {
                        if(m[i].watched==0 && m[i].runtimeMin<=maxTime){
                            if(found==0){
                             printf("%-20s %-12s %-10s %-8s\n","Title",
                            "Genre","Runtime","Rating");
                            printf("---------------------------------------------------\n");
                            }
                        
                            printf("\n%-20s %-12s %-10d %-8.1f\n",m[i].title,
                            m[i].genre,m[i].runtimeMin,m[i].rating);
                            found=1;
                            
                        }
                    }
                }
                else {
                    printf("Invalid filter choice.\n");
                    break;
                }
                if(found==0) {
                    printf("No unwatched movies match your criteria.\n");
                }
                break;
            case 5:
                if(count==0) {
                    printf("The list is empty.\nPlease add movies first.\n");
                    break;
                }
                sum=0;
                ratedCount=0;
                for(i=0;i<count;i++) {
                    if(m[i].rating>0) {
                        sum=sum+m[i].rating;
                        ratedCount++;
                    }
                }
                if(ratedCount==0) {
                    printf("No rated movies available to compute the average of movies.\n");
                    }
                else {
                    avg=sum/ratedCount;
                    printf("Average rating of rated movies: %.2f\n",avg);
                }
                break;
            case 6:
                if(count==0) {
                    printf("The list is empty.\nPlease add movies First.\n");
                }
                else {
                    printf("\n%-4s %-20s %-12s %-9s %-8s %-10s\n","No.","Title","Genre","Runtime","Rating","Status");
                    printf("--------------------------------------------------------------------\n");
                    for(i=0;i<count;i++) {
                        printf("%-4d %-20s %-12s %-9d %-8.1f %-10s\n",i+1,
                        m[i].title,m[i].genre,m[i].runtimeMin,m[i].rating,m[i].watched==1 ? "Watched":"Unwatched");
                    }
                }
                break;
            case 7:
                break;
            default:
                printf("Please enter a valid choice between 1 and 7\n");
        }
    }
    while(choice!=7);
    printf("Exiting the program...\n");
    printf("Thank you\n");
    return 0;
}