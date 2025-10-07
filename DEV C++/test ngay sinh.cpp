#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string.h>
#define MAX 10
using namespace std;

int main() {
    char date[MAX];
    cin.getline(date, MAX);
    char a[MAX];
    char* d;
    char* m;
    char* y;
    d = strtok(date, "/");
    m = strtok(NULL, "/");
    y = strtok(NULL, "/");
    char tmp[2] = "0";
    if(strlen(d) == 1) strcat(tmp, d);
    else strcpy(tmp, d);
    char temp[2] = "0";
    if(strlen(m) == 1) strcat(temp, m);
    else strcpy(temp, m);
    sprintf(a, "%s/%s/%s", tmp, temp, y);
    cout << a;
    return 0;
}
