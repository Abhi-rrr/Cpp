// vector<data_type> vector_name;
#include<iostream>
#include<vector>
using namespace std;

void display(vector<int> &v){
    for(int i = 0; i < v.size(); i++)
    {
        cout<<v[i]<<" ";
    }
    cout<<endl;
}

int main(){
    vector<int> vec1;
    int element, size;
    cout<<"Enter the size of your vector"<<endl;
    cin>>size;
    for(int i = 0; i<size;i++)
    {
        cout<<"Enter an element to add to this vector: ";
        cin>>element;
        vec1.push_back(element);
    }
    display(vec1);
    vec1.pop_back();
    display(vec1);

    vector<int> :: iterator iter = vec1.begin();
    vec1.insert(iter, 566);
    display(vec1);

    vector<int> vec2; // zero length integer vector
    vector<char> vec3(4); // 4-element character vector
    vector<char> vec4(vec3); //4-element character vector from vec3
    vector<int> vec5(6,3); //6-element vector of 4s


    return 0;
}
