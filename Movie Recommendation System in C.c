#include <stdio.h>
#include <string.h>

#define MAX 5

int main() {
    int genre, i, rating, movieChoice;
    char *genres[] = {"Action", "Comedy", "Romance", "Horror"};

    char *movies[4][MAX] = {
        {"Avengers", "John Wick", "Fast & Furious", "Batman", "Gladiator"},
        {"Mr. Bean", "Jumanji", "Home Alone", "Mask", "Rush Hour"},
        {"Titanic", "The Notebook", "La La Land", "Twilight", "Me Before You"},
        {"Conjuring", "Annabelle", "Insidious", "It", "Nun"}
    };

    FILE *fp = fopen("history.txt", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    printf("===== Movie Recommendation System =====\n");

    printf("\nSelect Genre:\n");
    for(i = 0; i < 4; i++) {
        printf("%d. %s\n", i+1, genres[i]);
    }

    printf("Enter your choice: ");
    scanf("%d", &genre);

    if(genre < 1 || genre > 4) {
        printf("Invalid choice!\n");
        fclose(fp);
        return 0;
    }

    printf("\nRecommended Movies (%s):\n", genres[genre-1]);

    for(i = 0; i < MAX; i++) {
        printf("%d. %s\n", i+1, movies[genre-1][i]);
    }

    printf("\nSelect a movie to rate (1-5): ");
    scanf("%d", &movieChoice);

    if(movieChoice < 1 || movieChoice > 5) {
        printf("Invalid movie choice!\n");
        fclose(fp);
        return 0;
    }

    printf("Rate this movie (1-5): ");
    scanf("%d", &rating);

    if(rating < 1 || rating > 5) {
        printf("Invalid rating!\n");
        fclose(fp);
        return 0;
    }

    printf("Thanks for rating!\n");

    // Save to file
    fprintf(fp, "Genre: %s\n", genres[genre-1]);
    fprintf(fp, "Movie: %s\n", movies[genre-1][movieChoice-1]);
    fprintf(fp, "User Rating: %d\n", rating);
    fprintf(fp, "----------------------\n");

    fclose(fp);

    printf("Your data saved to history.txt\n");

    return 0;
}