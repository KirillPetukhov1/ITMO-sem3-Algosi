def isValidBracketSequence(s: str) -> bool:
    stack = []

    pairs = {
        ')': '(',
        ']': '[',
        '}': '{'
    }

    for b in s:
        if b in '([{':
            stack.append(b)
        else:
            if not stack:
                return False

            if stack[-1] != pairs[b]:
                return False

            stack.pop()

    return len(stack) == 0


assert isValidBracketSequence("()[]{}()") == True
assert isValidBracketSequence("([])") == True
assert isValidBracketSequence("([)]") == False
assert isValidBracketSequence("(()") == False
assert isValidBracketSequence("]") == False