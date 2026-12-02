def encrypt_caesar(plaintext, shift):
    ciphertext = ""
    for char in plaintext:
        if char.isalpha():
            base = ord('a') if char.islower() else ord('A')
            encrypted_char = chr((ord(char) - base + shift) % 26 + base)
            ciphertext += encrypted_char
        else:
            ciphertext += char
    return ciphertext

def decrypt_caesar(ciphertext, shift):
    return encrypt_caesar(ciphertext, 26 - shift)

if __name__ == "__main__":
    while True:
        choice = input("Enter 'e' to encrypt or 'd' to decrypt (or any other character to exit): ")

        if choice == 'e':
            plaintext = input("Enter plaintext: ")
            shift = int(input("Enter the shift value: "))
            ciphertext = encrypt_caesar(plaintext, shift)
            print("Encrypted ciphertext:", ciphertext)
        elif choice == 'd':
            ciphertext = input("Enter ciphertext: ")
            shift = int(input("Enter the shift value: "))
            plaintext = decrypt_caesar(ciphertext, shift)
            print("Decrypted plaintext:", plaintext)
        else:
            print("Exiting...")
            break