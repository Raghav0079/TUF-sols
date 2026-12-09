class Solution {
public:
    int maximumNumberOfOnes(int width, int height, int sideLength, int maxOnes) {
        int fullTiles = (height / sideLength) * (width / sideLength);
        int answer = maxOnes * fullTiles;
        int remain = maxOnes;
        int cnt1 = min((height % sideLength) * (width % sideLength) , remain);

        answer += ((height / sideLength) + 
                     (width / sideLength) + 1) * cnt1;

        remain -= cnt1;

        if( height / sideLength > width / sideLength){
            int cnt2 = min(((width % sideLength) * sideLength) - 
                ((height % sideLength) * 
                      (width % sideLength)), remain);

            answer += (height / sideLength) * cnt2;

            remain -= cnt2;

            int cnt3 = min(((height % sideLength) * sideLength) - 
                ((height % sideLength) * 
                             (width % sideLength)), remain);

            answer += (width / sideLength) * cnt3;

            remain -= cnt3;

        }

        else{
            int cnt2 = min(((height % sideLength) * sideLength) - 
                ((height % sideLength) * 
                        (width % sideLength)), remain);


            answer += (width / sideLength) * cnt2;

            remain -= cnt2;

            int cnt3 = min(((width % sideLength) * sideLength) - 
                ((height % sideLength) * 
                         (width % sideLength)), remain);

            answer += ( height / sideLength) * cnt3;

            remain -= cnt3;
        }
        return answer;
    }
};
