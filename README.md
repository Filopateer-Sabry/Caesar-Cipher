# Caesar Cipher

A simple implementation of the Caesar Cipher encryption and decryption algorithm using Python and C++.

## Description

This project demonstrates the basic concept of encryption using the Caesar Cipher, a substitution cipher that shifts alphabetic characters by a predetermined number of positions.

The project includes implementations in both Python and C++.

## Features

- Encrypt plaintext using a customizable shift value.
- Decrypt ciphertext using the same shift value.
- Supports uppercase and lowercase English letters.
- Preserves spaces and non-alphabetic characters.
- Simple command-line interface.

## How It Works

The Caesar Cipher replaces each letter with another letter a fixed number of positions away in the alphabet.

For example, with a shift of 3:

`CAESAR → FDHVDU`

The Python implementation provides separate functions for encryption and decryption, with decryption using the corresponding reverse shift.

## Files

- `Caesar Cipher.py` — Python implementation
- `Caesar Cipher.cpp` — C++ implementation
- `Encryption.docx` — Documentation about encryption and the Caesar Cipher

## How to Run

### Python

```bash
python "Caesar Cipher.py"
```

Then choose:

- `e` to encrypt
- `d` to decrypt
- Any other character to exit

Enter the plaintext or ciphertext and the desired shift value when prompted.

### C++

Compile the C++ source using a C++ compiler, then run the generated executable.

The C++ version provides the same basic encryption and decryption functionality through a command-line interface.

## Example

**Plaintext:**
`HELLO`

**Shift:**
`3`

**Encrypted:**
`KHOOR`

## Educational Purpose

This project was created to demonstrate fundamental concepts of cryptography, encryption, substitution ciphers, and modular arithmetic.

The Caesar Cipher is mainly useful today as an educational example because its small key space makes it vulnerable to brute-force and frequency-analysis attacks.
