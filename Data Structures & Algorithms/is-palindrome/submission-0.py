class Solution:
    def isPalindrome(self, s: str) -> bool:
        newStr = ""
        for c in s:
            if ('A'<=c<='Z') or ('a'<=c<='z') or ('0'<=c<='9') :
                newStr += c.lower()

        revStr = newStr[::-1]

        return revStr == newStr