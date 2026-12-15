# Write a python function to find the volume of a triangular prism

def volume(base, height, length):
    try:
        calculation = 1/2 * base * height * length
        return f"Volume is {calculation}"
    except TypeError:
        return "Insufficient data provided. Please provide all values."
    except ValueError:
        return "Incorrect data types!"

# print(volume(12, 10, 5))
print(volume(12, 10))
# print(volume("hello", 10, 12))