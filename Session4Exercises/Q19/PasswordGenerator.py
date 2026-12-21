import random
import string

def generate_password():
    print("----- Password Generator -----")
    try:
        min_length = int(input("Enter minimum length: "))
        max_length = int(input("Enter maximum length: "))
        if min_length > max_length or min_length < 1:
            return "Invalid length range."

        use_upper = bool(input("Include uppercase? (Leave blank for No): "))
        use_lower = bool(input("Include lowercase? (Leave blank for No): "))
        use_nums = bool(input("Include numbers? (Leave blank for No): "))
        use_special = bool(input("Include special chars? (Leave blank for No): "))
        start_letter = bool(input("Start with a letter? (Leave blank for Number): "))
        no_repeat = bool(input("Avoid repeating characters? (Leave blank for No): "))
        count = int(input("Number of passwords to generate: "))
    except ValueError:
        return "Please enter valid inputs."

    pool = ""
    if use_upper: pool += string.ascii_uppercase
    if use_lower: pool += string.ascii_lowercase
    if use_nums: pool += string.digits
    if use_special: pool += string.punctuation

    if not pool:
        return "You must select at least one character type."

    passwords = []

    for _ in range(count):
        target_len = random.randint(min_length, max_length)

        if no_repeat and target_len > len(pool):
            return f"Not enough unique characters ({len(pool)}) for length {target_len}."

        if no_repeat:
            pwd_chars = random.sample(pool, target_len)
        else:
            pwd_chars = random.choices(pool, k=target_len)

        letters = [c for c in pool if c in string.ascii_letters]
        digits = [c for c in pool if c in string.digits]

        if start_letter and letters:
            pwd_chars[0] = random.choice(letters)
        elif not start_letter and digits:
            pwd_chars[0] = random.choice(digits)

        passwords.append("".join(pwd_chars))

    return passwords


print(generate_password())
