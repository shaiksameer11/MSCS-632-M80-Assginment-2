def calculate_sum(arr):
    total = 0  # Fixed: was 'o'
    for num in arr:
        total += num
    return total

numbers = [1, 2, 3, 4, 5]
result = calculate_sum(numbers)
print("Sum in Python:", result)  # Fixed: was "Sumin Python"


# Python Program 2: Dynamic Typing Example
def process_data(data):
    """Process mixed data types and return results"""
    result = []
    for item in data:
        if isinstance(item, str):
            result.append(len(item))
        else:
            result.append(item * 2)
    return result

# Example with mixed data types
mixed_data = [1, "hello", 3.5, "world", 42]
output = process_data(mixed_data)
print("Python result:", output)

# Python Program 3: Scope and Closures Example
def create_multiplier(factor):
    """Create a function that multiplies by a factor"""
    def multiply(number):
        return number * factor  # Closure captures 'factor'
    return multiply

# Create different multipliers
double = create_multiplier(2)
triple = create_multiplier(3)

print("Double 5:", double(5))
print("Triple 5:", triple(5))