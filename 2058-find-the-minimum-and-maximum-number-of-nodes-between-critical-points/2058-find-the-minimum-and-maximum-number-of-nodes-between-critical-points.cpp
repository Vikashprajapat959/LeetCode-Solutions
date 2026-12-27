
class Solution {
public:
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
          ListNode* prev = head;
        ListNode* curr = head->next;
        int i = 1;
        int prevcripo = 0;
        int fircripo = 0;
        int minDist = INT_MAX;
        while(curr->next!=NULL){

            if((curr->val < prev->val && curr->val < curr->next->val) ||(curr->val > prev->val && curr->val > curr->next->val)){
                if(prevcripo==0){
                    prevcripo = i;
                    fircripo = i;
                }
                else{
                    minDist = min(minDist,i-prevcripo);
                    prevcripo = i;
                }
            }
            i++;
            prev = curr;
            curr = curr->next;
        }
        if(minDist == INT_MAX){
            return {-1,-1};
        }
        return {minDist,prevcripo-fircripo};
    }
};
