#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;

int main(){
    srand(time(0));
    vector<char> cards={'A','A','B','B','C','C'};
    random_shuffle(cards.begin(),cards.end());
    vector<bool> revealed(6,false);
    int tries=0,found=0;

    while(found<3){
        int a,b;
        cout<<"Pick two positions (0-5): ";
        cin>>a>>b;
        if(cards[a]==cards[b] && a!=b && !revealed[a] && !revealed[b]){
            revealed[a]=revealed[b]=true;
            cout<<"Match "<<cards[a]<<"!\n";
            found++;
        } else cout<<"Try again.\n";
        tries++;
    }
    cout<<"You won in "<<tries<<" tries!\n";
    return 0;
}
