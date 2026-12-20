/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    void deleteNode(ListNode* node) {
        node->val=node->next->val;
        node->next=node->next->next;
    }
};





// 1. Initial linked list
// 10 → 20 → 30 → 40 → NULL
//      ↑
//     node


// Let's identify the nodes:
// - node points to the node containing 20.
// - node->next points to the node containing 30.
// - node->next->next points to the node containing 40.
// 2. First operation: Copy the value
// node->val = node->next->val;


// We copy the value of the next node (30) into the current node (20).

// Now imagine:
// Before copying
// 10


// 20

// node
// 30

// next
// 40



// After copying
// 10


// 30

// node
// 30

// next
// 40



// The links have not changed yet. Only the value at node has changed.

// 3. Second operation: Change the pointer
// Now execute:
// node->next = node->next->next;


// Let's break it into two parts.

// Left side:
// node->next


// This means we are changing the next pointer of the node currently pointed to by node.

// That node contains 30 (originally 20).

// Right side:
// node->next->next


// This gets the node after the next node, which contains 40.

// So we are saying:

// "Make the first 30 node point directly to 40."

// Result:
// After pointer reconnection
// 10

// 30

// 40

// NULL

// The second 30 is no longer reachable from the head.