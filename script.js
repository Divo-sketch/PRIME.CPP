function isPrime(number) {
    if (number <= 1) {
        return false;
    }

    for (let i = 2; i <= Math.sqrt(number); i++) {
        if (number % i === 0) {
            return false;
        }
    }

    return true;
}

function main() {
    const number = Number(prompt("Enter a number:"));

    if (isNaN(number)) {
        console.log("Please enter a valid number.");
    } else if (isPrime(number)) {
        console.log(number + " is a prime number.");
    } else {
        console.log(number + " is not a prime number.");
    }
}

main();
