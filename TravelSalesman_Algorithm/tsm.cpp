#include <tsp.h>

void mytraveling(int G[20][20], const int n, int k)
{
    for (int j = 0; j < n; ++j)
    {
        // join j to the path
        if (Mark[j])
            continue;

        int start_index = X[k - 1];
        int end_index = j;

        // get the weighted side
        int amount = G[start_index][end_index];
        // Invalid move
        if (amount == 0)
            continue;

        Mark[j] = 1;
        X[k] = j;

        cur_cost += G[start_index][end_index];

        if (k == n - 1)
        {
            cur_cost += G[X[n - 1]][X[0]];
            if (min_cost > cur_cost)
            { // New min path
                min_cost = cur_cost;
                for (int it = 0; it < n; ++it)
                {
                    bestPath[it] = X[it];
                }
            }
            cur_cost -= G[X[n - 1]][X[0]];
        }
        else
            mytraveling(G, n, k + 1);

        cur_cost -= G[start_index][end_index];
        Mark[j] = 0;
    }
}

char numberToChar(int number) {
    return 'A' + number;
}

string Traveling(int G[20][20], int n, char start)
{
    min_cost = 1e9 + 7;
    cur_cost = 0;
    X[0] = start - 'A';
    Mark[start - 'A'] = 1;
    mytraveling(G, n, 1);   
    
    string res = "";
    for (int i = 0; i < n; ++i)
    {
        res = res + numberToChar(bestPath[i]) + " ";
    }
    res += start;
    return res;
}