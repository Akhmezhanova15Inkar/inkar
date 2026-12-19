#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define MAX 9
#define MAX_NAME_LEN 100

typedef struct
{
    char name[MAX_NAME_LEN];
    int votes;
} candidate;

candidate candidates[MAX];
int candidate_count;

bool vote(const char *name);
void print_winner(void);

int main(int argc, char *argv[])
{
    if (argc < 2)
    {
        printf("Usage: plurality [candidate ...]\n");
        return 1;
    }

    candidate_count = argc - 1;
    if (candidate_count > MAX)
    {
        printf("Maximum number of candidates is %d\n", MAX);
        return 2;
    }

    for (int i = 0; i < candidate_count; i++)
    {
        strncpy(candidates[i].name, argv[i + 1], MAX_NAME_LEN - 1);
        candidates[i].name[MAX_NAME_LEN - 1] = '\0';
        candidates[i].votes = 0;
    }

    int voter_count;
    printf("Number of voters: ");
    if (scanf("%d", &voter_count) != 1)
    {
        return 1;
    }

    char name[MAX_NAME_LEN];
    for (int i = 0; i < voter_count; i++)
    {
        printf("Vote: ");
        scanf("%s", name);

        if (!vote(name))
        {
            printf("Invalid vote.\n");
        }
    }

    print_winner();
    return 0;
}

bool vote(const char *name)
{
    for (int i = 0; i < candidate_count; i++)
    {
        if (strcmp(candidates[i].name, name) == 0)
        {
            candidates[i].votes++;
            return true;
        }
    }
    return false;
}

void print_winner(void)
{
    int max_votes = 0;

    for (int i = 0; i < candidate_count; i++)
    {
        if (candidates[i].votes > max_votes)
        {
            max_votes = candidates[i].votes;
        }
    }

    for (int i = 0; i < candidate_count; i++)
    {
        if (candidates[i].votes == max_votes)
        {
            printf("%s\n", candidates[i].name);
        }
    }
}