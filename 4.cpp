/*
Write a program to find first non-repeating character in a string using Queue.
Sample I/P: a a b c Sample O/P: a -1 b b
*/
#include <iostream>
#include <queue>
using namespace std;

int main(){

    int freq[26] = {0};
    queue<char> q;
    char arr[]={'b','b','a','c'};

    int size=sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<size;i++){
        char ch=arr[i];
        freq[ch-'a']++;
        q.push(ch);
        while(freq[q.front()-'a']>1){
            q.pop();
        }
        if(q.empty()){
            cout<<-1<<" ";
        }
        else{
        cout<<q.front()<<" ";
        }
    }
    return 0;
}