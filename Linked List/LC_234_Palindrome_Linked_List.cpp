/*
Given the head of a singly linked list, return true if it is a palindrome or false otherwise.

Example 1:
Input: head = [1,2,2,1]
Output: true

Example 2:
Input: head = [1,2]
Output: false
 
Constraints:
The number of nodes in the list is in the range [1, 10^5].
0 <= Node.val <= 9

Time Complexity: O(2n)
Space Complexity: O(1)
*/
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* reverseLinkedList(ListNode* head){
        if(head == nullptr || head -> next == nullptr){
            return head;
        }
        ListNode* newHead = reverseLinkedList(head -> next);
        ListNode* front = head -> next;
        front -> next = head;
        head -> next = nullptr;
        return newHead;
    }
    bool isPalindrome(ListNode* head) {
        if(head == nullptr || head -> next == nullptr){
            return true;
        }
        ListNode* slow = head;
        ListNode* fast = head;
        while(fast -> next != nullptr && fast -> next -> next != nullptr){
            slow = slow -> next;
            fast = fast -> next -> next;
        }
        ListNode* newHead = reverseLinkedList(slow -> next);
        ListNode* first = head;
        ListNode* second = newHead;
        while(second != nullptr){
            if(first -> val != second -> val){
                reverseLinkedList(newHead);
                return false;
            }
            first = first -> next;
            second = second -> next;
        }
        reverseLinkedList(newHead);
        return true;
    }
};
