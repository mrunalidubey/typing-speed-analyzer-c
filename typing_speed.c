#include <stdio.h>
#include <string.h>
#include <time.h>
#include <stdlib.h>
int main() {
    char sentences[][100] = {
        "practice makes perfect",
        "coding improves problem solving",
        "consistency is the key to success",
        "programming requires patience",
        "learn something new every day"
    };
    char typed[100];
    int correct = 0;
    srand(time(NULL));
    int random_index = rand() % 5;
    char sentence[100];
    strcpy(sentence, sentences[random_index]);
    printf("Type this sentence:\n");
    printf("%s\n\n", sentence);
    printf("Start typing:\n");
    time_t start, end;
    time(&start);
    scanf(" %[^\n]", typed);
    time(&end);
    double time_taken = difftime(end, start);
    for(int i = 0; i < strlen(sentence); i++) {
        if(sentence[i] == typed[i]) {
            correct++;
        }
    }
    float accuracy = ((float)correct / strlen(sentence)) * 100;
    int characters = strlen(typed);
    double wpm = (characters / 5.0) / (time_taken / 60);
    printf("\nTime taken: %.2f seconds\n", time_taken);
    printf("Typing Speed: %.2f WPM\n", wpm);
    printf("Accuracy: %.2f%%\n", accuracy);
    return 0;
}