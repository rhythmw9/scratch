'''
    This script should take a sentance input from a user and print a character frequency count.

    I can use a dict to store new letters and then with each iteration check the dict to see if that letter has already been stored
'''

# define variables
input_sentence = ""
letter_dict = {}

# get user input sentence and strip it
input_sentence = input()

stripped_sentence = input_sentence.strip()

sentence_lowercase = stripped_sentence.lower()

# loop thru the sentence (skip white space but include characters like , and !)
    # first check if the letter is in the dict if not then store it (key:value -> letter:count)
for ch in sentence_lowercase:
    if not ch == " ":
        if ch in letter_dict:
            letter_dict[ch] += 1
        else:
            letter_dict[ch] = 1

# sort dict by value
asc = {k: v for k, v in sorted(letter_dict.items(), key=lambda item: item[1])}

# loop thru dict and print
for ch, count in asc.items():
    if not count == 1:
        print(f"The character {ch} appears {count} times in the sentence")
    else:
        print(f"The character {ch} appears {count} time in the sentence")

