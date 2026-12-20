// Print all primes till input number

function primesTillN(num) {
  let primes = [];
  let i;

  for (let i = 2; i <= num; i++) {
    let is_prime = true;
    for (let j = 2; j < parseInt(i ** 0.5); j++) {
      if (i % j === 0) {
        is_prime = false;
        break;
      }
    }
    if (is_prime) {
      primes.push(i);
    }
  }

  return primes;
}

console.log(primesTillN(49));
