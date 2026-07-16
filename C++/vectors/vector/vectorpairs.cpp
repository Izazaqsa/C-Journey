#include <iostream>
#include <vector>
#include <utility>
using namespace std ;

int main (){
    vector <pair<string , int>>student_detail = {{"aizaz",10}, {"natasha",8}};
    cout  << "the student detail are following ... \n"<< endl; 
    for (int i = 0 ; i <student_detail.size (); i ++)
    {
        cout << student_detail[i].first<< " " << student_detail[i].second << endl; 
    }
    student_detail.push_back ({"messi",30});
    cout << "after adding one  more pair to tjhe vector ..."<< endl; 
    for (int i = 0 ; i <student_detail.size (); i ++)
    {
        cout << student_detail[i].first<< " " << student_detail[i].second << endl; 
    }
    cout << "after erasing the 2nd pair from the vector ...\n";
    student_detail.erase (student_detail.begin()+1);
    for (int i = 0 ; i <student_detail.size (); i ++)
    {
        cout << student_detail[i].first<< " " << student_detail[i].second << endl; 
    }
    cout << "now inserting at 2nd position ... \n  ";
    vector <pair<string , int>> :: iterator it ; 
    it = student_detail.begin()+1;
    student_detail.insert (it,1, {"natasha",8});
    for (int i = 0 ; i <student_detail.size (); i ++)
    {
        cout << student_detail[i].first<< " " << student_detail[i].second << endl; 
    }
    cout << "deleting from the end of a vector ..."<< endl; 
    student_detail.pop_back();
    for (int i = 0 ; i <student_detail.size (); i ++)
    {
        cout << student_detail[i].first<< " " << student_detail[i].second << endl; 
    }
    cout << "now clearing all the data ...\n";
    student_detail.clear();
    for (int i = 0 ; i <student_detail.size (); i ++)
    {
        cout << student_detail[i].first<< " " << student_detail[i].second << endl; 
    }
    return 0 ; 
}
