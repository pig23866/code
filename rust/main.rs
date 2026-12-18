fn is_prime(n: u64) -> bool {
    if n <= 1 {
        return false;
    }
    let limit = (n as f64).sqrt() as u64;
    for i in 2..=limit {
        if n % i == 0 {
            return false;
        }
    }
    true
}

fn main() {
    let primes_up_to_100: Vec<u64> = (2..=100).filter(|&n| is_prime(n)).collect();

    let sum_of_primes: u64 = primes_up_to_100.iter().sum();

    println!("List of primes up to 100: {:?}", primes_up_to_100);
    println!("Sum of these primes: {}", sum_of_primes);
}
