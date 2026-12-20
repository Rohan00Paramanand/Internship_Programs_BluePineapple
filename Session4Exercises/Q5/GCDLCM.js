// Calcualate GCD and LCM

function gcdlcm(num1, num2) {
  let gcd;
  let minimum = Math.min(num1, num2);

  for (let i = minimum; i > 0; i--) {
    if (num1 % i === 0 && num2 % i === 0) {
      gcd = i;
      break;
    }
  }

  let lcm = Math.floor((num1 * num2) / gcd);

  return `GCD: ${gcd}\nLCM: ${lcm}`;
}

console.log(gcdlcm(9, 3));
