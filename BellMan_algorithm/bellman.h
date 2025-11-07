#include <iostream>
#include <fstream>
using namespace std;
void BF(int G[][20],int Vertex,char Start,int Value[],int Previous[]);

char numberToChar(int number);

string BF_Path(int G[][20], int V, char Start, char End);