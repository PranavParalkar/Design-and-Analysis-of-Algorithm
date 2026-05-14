#include<bits/stdc++.h>

using namespace std;

class Activity {
	public:
		int start,finish,id;
	
	Activity() {}
	
	Activity(int s,int f,int i){
		start = s;
		finish = f;
		id = i;
	}
};

bool compare(Activity a,Activity b){
	return a.finish < b.finish;
}

void activitySelection(Activity acts[],int n){
	sort(acts, acts+n,compare);
	cout<< "Selected Activities: "<<endl;
	int count = 1;
	int lastfinish = acts[0].finish;
	
	cout << "Activity" << acts[0].id << " " << acts[0].start << " " << acts[0].finish << endl;
	
	for(int i = 1;i < n;i++){
		if(acts[i].start >= lastfinish){
			cout << "Activity" << acts[i].id << " " << acts[i].start << " " << acts[i].finish << endl;
			lastfinish = acts[i].finish;
			count ++;
		}
	}
	
	cout << "Total activities " << count;
}

int main() {
    int n;
    cout << "Enter number of activities: ";
    cin >> n;
    Activity acts[n];

    for(int i = 0; i < n; i++) {
        int start, finish;
        cout << "Start and Finish of activity "
             << i + 1 << ": ";
        cin >> start >> finish;
        acts[i] = Activity(start, finish, i + 1);
    }
    activitySelection(acts, n);
    return 0;
}
