#include<bits/stdc++.h>
using namespace std;

int n, dist[10][10], finalPath[10];
int finalRes = INT_MAX;

void tspRec(int curr[], int visited[], int currPos,int currCost, int currBound, int level){

    if(level == n){
        if(dist[curr[level-1]][curr[0]] != 0){
            int tourCost = currCost + dist[curr[level-1]][curr[0]];

            if(tourCost < finalRes){
                finalRes = tourCost;

                for(int i=0;i<n;i++)
                    finalPath[i] = curr[i];
            }
        }
        return;
    }

    for(int i=0;i<n;i++){
        if(!visited[i] && dist[curr[level-1]][i] != 0){

            int temp = currBound;
            int addedCost = dist[curr[level-1]][i];

            currCost += addedCost;

            curr[level] = i;
            visited[i] = 1;

            tspRec(curr, visited, i, currCost, currBound, level+1);

            currCost -= addedCost;
            currBound = temp;
            visited[i] = 0;
        }
    }
}

int main(){
    cout<<"Cities: ";
    cin>>n;
    cout<<"Distance matrix:\n";
    for(int i=0;i<n;i++)
        for(int j=0;j<n;j++)
            cin>>dist[i][j];
    int curr[n], visited[n]={0};
    curr[0] = 0;
    visited[0] = 1;
    tspRec(curr, visited, 0, 0, 0, 1);
    cout<<"Min Cost = "<<finalRes<<endl;
    cout<<"Path: ";
    for(int i=0;i<n;i++)
        cout<<finalPath[i]<<" ";
    cout<<0;
    return 0;
}