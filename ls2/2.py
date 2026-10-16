class Solution:
    def hasCycle(self, head: Optional[ListNode]) -> bool:
        s = head
        f = head

        while f is not None and f.next is not None:
            s = s.next
            f = f.next.next

            if s == f:
                return True

        return False