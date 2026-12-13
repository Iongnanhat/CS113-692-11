# CS113 - 692
## 6910406401

## WEEK 1
Installation of GIT push etc..., declare variables (global and local), printf, datatype, ( int, long, float, double,sec, multi, unsigned...), sizeof

## WEEK 2
- Strings: Use fgets (instead of the outdated gets)
  - Array size: Set the size at least 2 spaces larger than the characters you actually need (for ex if you need 10 chars, make it at least 12) to leave room for \n and the terminating character \0
  - Syntax: fgets(buffer, size, stdin); (returns a string)
- Numbers (int, etc.): Include #include <stdlib.h> first, then convert the string using atoi(), atol(), atof(), or atoll() (array-to-number)
- Single Character (getchar):
  - getchar() only takes 1 character
  - Watch out for leftover Enter: Before taking another input with getchar(), call an extra getchar(); first. Hitting Enter leaves a hidden \n in the input buffer—if you don't clear it, the next getchar() will immediately grab \n instead of waiting for you to type

### Booleans & Conditionals (if / else)
- No Booleans in C: C doesn't output "true" or "false" it uses 0 for false and 1 for true
- Only 3 Falsy Values in C: 0, 0.0, and \0
- If-Else: Uses if, else, and else if (like elif in Python). Always wrap each block in {} or else there might be problems later.

### Loops
- for – best to use wgen you know when to stop (fixed iterations)
- while – Use when you don't know when it will stop