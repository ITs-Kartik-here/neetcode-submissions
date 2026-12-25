/** 
 * Forward declaration of guess API.
 * @param  num   your guess
 * @return 	     -1 if num is higher than the picked number
 *			      1 if num is lower than the picked number
 *               otherwise return 0
 * int guess(int num);
 */

class Solution {
public:
    int guessNumber(int n) {
        int s=1;
        int e=n;
        while(s<=e){
            int num =s+(e-s)/2;
            int result=guess(num);
               if (result == 0) {
                return num;        // correct guess
            }
            else if (result == -1) {
                e = num - 1;       // guess too high, go left
            }
            else {
                s = num + 1;       // guess too low, go right
            }

        }
        return -1;
    }
};