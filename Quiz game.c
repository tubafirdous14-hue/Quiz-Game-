#include <stdio.h>

int main()
{
    int answer;
    int score = 0;

    printf("WELCOME TO QUIZ GAME\n");

    printf("\n1. Which language is used for C programming?");
    printf("\n1. HTML");
    printf("\n2. C");
    printf("\n3. Python");
    printf("\n4. Java");
    printf("\nEnter your answer: ");
    scanf("%d", &answer);

    if(answer == 2)
    {
        printf("Correct Answer!\n");
        score++;
    }
    else
    {
        printf("Wrong Answer!\n");
    }

    printf("\n2. Who is known as the father of C language?");
    printf("\n1. Dennis Ritchie");
    printf("\n2. James Gosling");
    printf("\n3. Charles Babbage");
    printf("\n4. Bill Gates");
    printf("\nEnter your answer: ");
    scanf("%d", &answer);

    if(answer == 1)
    {
        printf("Correct Answer!\n");
        score++;
    }
    else
    {
        printf("Wrong Answer!\n");
    }

    printf("\n3. Which symbol is used to end a C statement?");
    printf("\n1. .");
    printf("\n2. ,");
    printf("\n3. ;");
    printf("\n4. :");
    printf("\nEnter your answer: ");
    scanf("%d", &answer);

    if(answer == 3)
    {
        printf("Correct Answer!\n");
        score++;
    }
    else
    {
        printf("Wrong Answer!\n");
    }

    printf("\n4. What is the national animal of India?");
printf("\n1. Lion");
printf("\n2. Tiger");
printf("\n3. Elephant");
printf("\n4. Leopard");
printf("\nEnter your answer: ");
scanf("%d", &answer);

if(answer == 2)
{
    printf("Correct Answer!\n");
    score++;
}
else
{
    printf("Wrong Answer!\n");
}

printf("\n5. Which is the largest planet in our solar system?");
printf("\n1. Earth");
printf("\n2. Mars");
printf("\n3. Jupiter");
printf("\n4. Venus");
printf("\nEnter your answer: ");
scanf("%d", &answer);

if(answer == 3)
{
    printf("Correct Answer!\n");
    score++;
}
else
{
    printf("Wrong Answer!\n");
}

printf("\n6. What is the capital of India?");
printf("\n1. Mumbai");
printf("\n2. New Delhi");
printf("\n3. Kolkata");
printf("\n4. Chennai");
printf("\nEnter your answer: ");
scanf("%d", &answer);

if(answer == 2)
{
    printf("Correct Answer!\n");
    score++;
}
else
{
    printf("Wrong Answer!\n");
}


    printf("\nYour Final Score = %d/6", score);
    printf("\nPercentage = %.2f%%",(score/6.0)*100);

    return 0;
}