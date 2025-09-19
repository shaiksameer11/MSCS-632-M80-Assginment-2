// JavaScript Program 1: Fixed Syntax Errors
function calculateSum(arr) {
    let total = 0; // Fixed: was 'o'
    for (let num of arr) {
        total += num;
    }
    return total;
}

let numbers = [1, 2, 3, 4, 5];
let result = calculateSum(numbers); // Fixed: was 'calculate Sum'
console.log("Sum in JavaScript:", result);


// JavaScript Program 2: Dynamic Typing and Flexible Types
function processData(data) {
    let result = [];
    for (let item of data) {
        if (typeof item === 'string') {
            result.push(item.length);
        } else if (typeof item === 'number') {
            result.push(item * 2);
        } else {
            result.push('unknown type');
        }
    }
    return result;
}

let mixedData = [1, "hello", 3.5, "world", true, null];
let output = processData(mixedData);
console.log("JavaScript result:", output);


// JavaScript Program 3: Closures and Scope
function createCounter() {
    let count = 0; // Private variable

    return {
        increment: function() {
            count++;
            return count;
        },
        decrement: function() {
            count--;
            return count;
        },
        getValue: function() {
            return count;
        }
    };
}

// Create counter instances
let counter1 = createCounter();
let counter2 = createCounter();

console.log("Counter1 increment:", counter1.increment()); // 1
console.log("Counter1 increment:", counter1.increment()); // 2
console.log("Counter2 increment:", counter2.increment()); // 1
console.log("Counter1 value:", counter1.getValue()); // 2