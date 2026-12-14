#include<iostream>
#include<stack>
using namespace std;
int main(){
 stack <int> st;
 st.push(0);
 st.push(30);
 st.push(5);
 st.push(19);

 stack <int> temp;
 while(st.size()>0){
    cout<<st.top()<<" ";
    temp.push(st.top());
    st.pop();
 }

 while(temp.size()>0){
    st.push(temp.top());
    temp.pop();
 }

 cout<<st.top();


}