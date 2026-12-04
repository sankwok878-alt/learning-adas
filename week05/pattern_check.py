"""Check whether a text string matches a simple pattern."""

import re

# 1. Choose a sample text, or read one from input.
text = "abc123"

# 2. Write a simple raw-string pattern.
#    Start simple, for example: does the text contain a digit?
pattern = r".*[0-9].*"

# 3. Search for the pattern in the text.
#    re.search returns a match object, or None if there is no match.
match = re.search(pattern, text)

# 4. Print one message if there is a match, and a different message if not.
if match:
    print("The text contains a digit.")
else:
    print("The text does not contain a digit.")
