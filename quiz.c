#include <stdio.h>

int main()
{
int choice;
char ans1,ans2,ans3,ans4,ans5,ans6,ans7,ans8,ans9,ans10;
int count = 0;

printf("\nWELCOME TO THE QUIZ GAME\n");

printf("Enter 's','S' to start the game\n");
printf("Enter 'q','Q' to quit the game\n");
scanf(" %c",&choice);

if(choice=='s' || choice=='S') {
    printf("\nTHE QUIZ GAME STARTS NOW\n");
}    
else if(choice=='q' || choice=='Q') {
    printf("\nTHE QUIZ GAME ENDS NOW\n");
    printf("THANK YOU FOR PLAYING THE GAME\n");
    return 0;
}
else{
    return 0;
}

printf("\nQ1. Who developed C programming language?\n");
printf("A) Dennis Ritchie\nB) James Gosling\nC) Guido van Rossum\nD) Brendan Eich\n");
printf("Enter your answer: ");
scanf(" %c",&ans1);

if(ans1=='A' || ans1=='a') {
    printf("correct answer\n");
    count++;
}
else if(ans1=='Q' || ans1=='q') {
    printf("quiting the quiz\n");
    return 0;
}
else {
    printf("wrong answer\n");
} 


printf("\nQ2. Which of the following is not a programming language?\n");
printf("A) Python\nB) Java\nC) HTML\nD) C++\n");
printf("Enter your answer: ");
scanf(" %c",&ans2);

if(ans2=='C' || ans2=='c') {
    printf("correct answer\n");
    count++;
}
else if(ans2=='Q' || ans2=='q') {
    printf("quiting the quiz\n");
    return 0;
}
else {
    printf("wrong answer\n");
}

printf("\nQ3. Which of the following is a markup language?\n");
printf("A) C\nB) HTML\nC) Java\nD) Python\n");
printf("Enter your answer: ");
scanf(" %c",&ans3);

if(ans3=='B' || ans3=='b') {
    printf("correct answer\n"); 
    count++;
}
else if(ans2=='Q' || ans2=='q') {
    printf("quiting the quiz\n");
    return 0;
}
else {
    printf("wrong answer\n");
    
}

printf("\nQ4. Which of the following is a scripting language?\n");  
printf("A) C\nB) Java\nC) Python\nD) C++\n");
printf("Enter your answer: ");
scanf(" %c",&ans4);

if(ans4=='C' || ans4=='c') {
    printf("correct answer\n");
    count++;
}
else if(ans4=='Q' || ans4=='q') {
    printf("quiting the quiz\n");
    return 0;
}
else {
    printf("wrong answer\n");
}

printf("\nQ5. Which of the following is a compiled language?\n");
printf("A) Python\nB) Java\nC) C++\nD) JavaScript\n");
printf("Enter your answer: ");  
scanf(" %c",&ans5);

if(ans5=='C' || ans5=='c') {
    printf("correct answer\n"); 
    count++;
}
else if(ans5=='Q' || ans5=='q') {
    printf("quiting the quiz\n");
    return 0;
}
else {
    printf("wrong answer\n");
}

printf("\nQ6. Which of the following is a low-level programming language?\n");
printf("A) Assembly\nB) C\nC) Java\nD) Python\n");
printf("Enter your answer: ");
scanf(" %c",&ans6);

if(ans6=='A' || ans6=='a') {
    printf("correct answer\n");
    count++;
}
else if(ans6=='Q' || ans6=='q') {
    printf("quiting the quiz\n");
    return 0;
}
else {
    printf("wrong answer\n");
}

printf("\nQ7. Which of the following is a high-level programming language?\n");
printf("A) Assembly\nB) C\nC) Machine Code\nD) Binary Code\n");
printf("Enter your answer: ");
scanf(" %c",&ans7);

if(ans7=='B' || ans7=='b') {
    printf("correct answer\n");
    count++;
}
else if(ans7=='Q' || ans7=='q') {
    printf("quiting the quiz\n");
    return 0;
}
else {
    printf("wrong answer\n");
}

printf("\nQ8. Which of the following is a functional programming language?\n");
printf("A) Haskell\nB) C\nC) Java\nD) Python\n");
printf("Enter your answer: ");
scanf(" %c",&ans8);

if(ans8=='A' || ans8=='a') {
    printf("correct answer\n");
    count++;
}
else if(ans8=='Q' || ans8=='q') {
    printf("quiting the quiz\n");
    return 0;
}
else {
    printf("wrong answer\n");
}

printf("\nQ9. Which of the following is an object-oriented programming language?\n");
printf("A) C\nB) Java\nC) Assembly\nD) Machine Code\n");
printf("Enter your answer: ");
scanf(" %c",&ans9);

if(ans9=='B' || ans9=='b') {
    printf("correct answer\n");
    count++;
}
else if(ans9=='Q' || ans9=='q') {
    printf("quiting the quiz\n");
    return 0;
}
else {
    printf("wrong answer\n");
}

printf("\nQ10.What does sizeof() return?\n");
printf("A) Nummber of elements\nB) Memory size in bits\nC) Address\nD) value\n");
printf("Enter your answer: ");
scanf(" %c",&ans10);

if(ans10=='B' || ans10=='b') {
    printf("Correct answer\n");
    count++;
}  
else if(ans10=='Q' || ans10=='q') {
    printf("quiting the quiz\n");
    return 0;
} 
else {
    printf("Wrong answer\n");
}

printf("\nYOUR TOTAL SCORE OUT OF 10 IS : %d\n",count);
printf("\nTHANKS FOR PLAYING THE QUIZ\n");


    return 0;
}