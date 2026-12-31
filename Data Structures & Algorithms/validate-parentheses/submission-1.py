class Solution:
    def isValid(self, s: str) -> bool:
        stack = []
        for char in s:
            if char in ["(", "[", "{"]:
                stack.append(char)
            elif len(stack) == 0 and char in [")", "]", "}"]:
                return False
            elif (char == ")" and stack[-1] == "(") or (char == "]" and stack[-1] == "[") or (char == "}" and stack[-1] == "{"):
                stack.pop()
            else:
                return False
        
        if len(stack) > 0:
            return False
        
        return True