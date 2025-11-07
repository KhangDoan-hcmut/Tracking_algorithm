#include <iostream>
#include <fstream>
#include <sstream>
#include <climits>
using namespace std;

bool Mark[22] = {};
int X[22] = {};
int bestPath[22] = {};
int min_cost = 1e9 + 7;
int cur_cost = 0;

void mytraveling(int G[20][20], const int n, int k);

char numberToChar(int number);

string Traveling(int G[20][20], int n, char start);