use std::io;
/*
PROGRAM 001: First rust program

OUTPUT:
linux@alive:~/Documents/rust/code$ rustc program01.rs 
linux@alive:~/Documents/rust/code$ ./program01 
Hello, World!
Type your name:
Voldemort
My name is Voldemort
linux@alive:~/Documents/rust/code$

*/
fn main() {
	println!("Hello, World!");
	println!("Type your name: " );
	// pass by reference -- input
	print!("My name is ");
	let mut name = String::new();
	io::stdin().read_line(&mut name).expect("Failed to read input");
	println!("{}", name);
}