// Date: 18/12/2026
#include<iostream>
#include<string>
using namespace std;

// Time Complexity: O(1)
// Space Complexity: O(1)
int main()
{
    int n;
    cin >> n;
    int totalFaces = 0;

    while(n--)
    {
        string s;
        cin >> s;
        if(s == "Tetrahedron") totalFaces += 4;
        else if(s == "Cube") totalFaces += 6;
        else if(s == "Octahedron") totalFaces += 8;
        else if(s == "Dodecahedron") totalFaces += 12;
        else if(s == "Icosahedron") totalFaces += 20;
    }
    cout << totalFaces << endl;
    return 0;
}