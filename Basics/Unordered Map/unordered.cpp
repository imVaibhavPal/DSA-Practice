/*
Definition: Stores key-value pairs using hashing, without sorted order of keys.

Important points:
- Keys must be unique.
- Values can be duplicated.
- No sorted order.
- Uses hashing.
- Average O(1) searching.
- Very useful for frequency counting.
Time complexity
Operation	Average	Worst
Insert	O(1)	O(n)
Search	O(1)	O(n)
Delete	O(1)	O(n)
Update	O(1)	O(n)

Use when: You need frequency counting, hashing and fast key-value lookup.
*/

#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;

int main(){

    //creation
    unordered_map<string, int>m;   
    
    //insertion

    //1 way
    pair<string, int>p = make_pair("vaibhav", 3);
    m.insert(p);

    //2 way
    pair<string, int> pair2("love", 2);
    m.insert(pair2);

    //3 way
    m["mera"] = 1;
    //what will happen - updation takes place.
    m["mera"] = 2;

    //Search
    cout<< m["mera"]<<endl;   //1 way
    cout<< m.at("vaibhav")<<endl; //2 way

    // cout<< m.at("unknown") <<endl;
    //Very Very much important 
    //if we write 55 line first and then 54 line then error will come
    // but if we write as written below than value assign.
    cout<< "creation of new key "<< m["unknown"]<< endl;
    cout<< m.at("unknown") <<endl;

    //size
    cout<< "size " << m.size()<<endl;

    //to check presence
    cout<< "count for non declared key "<< m.count("bro") <<endl;
    cout<< "count for decalred key "<<m.count("mera") <<endl;

    //erase
    m.erase("love");
    cout<< m.size() <<endl;

    //iterator
    unordered_map<string, int> :: iterator it = m.begin();

    while(it != m.end()){
        cout<< it->first <<" "<<it->second <<endl;
        it++;
    }
    return 0; 





}