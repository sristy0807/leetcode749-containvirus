#include <iostream>
#define MAX 1000

using namespace std;

struct cluster {
	int wallRequiredForCell[MAX][MAX];
	int totalWalls;
	int nextInfectedCount;
	bool isClosed;
};

int isInfected[MAX][MAX];
cluster clusters[MAX];

int qRow[]; 
int qCol[];
