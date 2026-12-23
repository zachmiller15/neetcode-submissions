class Solution:
    def isPalindrome(self, s: str) -> bool:
        alpha_num = ""
        for char in s:
            if 48 <= ord(char) <= 57 or 65 <= ord(char) <= 90 or 97 <= ord(char) <= 122:
                alpha_num += char.lower()

        return alpha_num == alpha_num[::-1]