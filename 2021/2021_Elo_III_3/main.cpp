#include <iostream>
#include <fstream>

using namespace std;

int main()
{
    ifstream in("bac.txt");
    int prev=0, next, currentLength=1, currentSequenceLength=0, maxSequenceLength = 0;
    while(in >> next){
        if (prev != next){
            if (currentLength == prev){
                currentSequenceLength += currentLength;
            } else {
                if (currentSequenceLength > maxSequenceLength){
                    maxSequenceLength = currentSequenceLength;
                }
                currentSequenceLength = 0;
            }
            currentLength = 1;
        } else {
            currentLength++;
        }
        prev = next;
    }
     if (currentLength == prev){
                currentSequenceLength += currentLength;
            }
    if (currentSequenceLength > maxSequenceLength){
                    maxSequenceLength = currentSequenceLength;
    }
    cout << maxSequenceLength;
    return 0;
}
