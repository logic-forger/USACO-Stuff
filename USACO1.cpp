#include <iostream>
#include <cmath>
using namespace std;

int main() {
    //memorize this
    freopen("paint.in", "r", stdin);
    freopen("paint.out", "w", stdout);
    int a, b, c, d;
    //can be in a row
    cin >> a;
    cin >> b;
    cin >> c;
    cin >> d;
    //same here
    int firstportion = (b-a);
    int secondportion = (d-c);
    //c is less than b because if it overlaps b crosses c
    int firstoverlap = max(a,c);
    int secondoverlap = min(b,d);
    if (firstoverlap <= secondoverlap) {
        int overpaint = secondoverlap - firstoverlap;
        int newpaint = firstportion + secondportion - overpaint;
        cout << newpaint << endl;

    }
    else {
        cout << firstportion + secondportion << endl;
    }
    return 0;

}