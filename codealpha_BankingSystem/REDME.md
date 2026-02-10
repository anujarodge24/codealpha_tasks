# 🏦 Banking Management System (C++)

A **menu-driven Banking Management System** implemented in **C++ using Object-Oriented Programming (OOP)** concepts.  
This project simulates basic banking operations such as **account creation, deposit, withdrawal, fund transfer, and transaction history tracking**.

---

## 📌 Features

- Create multiple bank accounts for a customer
- Deposit money into an account
- Withdraw money with balance validation
- Transfer money between two accounts
- Display account details (Account Number & Balance)
- View recent transactions (last 5)
- Timestamped transaction history
- Menu-driven console interface

---

## 🧱 OOP Concepts Used

- **Classes & Objects**
- **Encapsulation**
- **Composition**
- **Constructors**
- **Vectors (STL)**
- **Pointers & References**

---

## 🗂️ Class Structure

### 1️⃣ `Transaction`
Stores details of each transaction.
- Type (DEPOSIT / WITHDRAW / TRANSFER)
- Amount
- Description
- Timestamp

### 2️⃣ `Account`
Represents a bank account.
- Account Number
- Balance
- List of Transactions

### 3️⃣ `Customer`
Represents a bank customer.
- Customer ID
- Name
- List of Accounts

---

## ⚙️ Technologies Used

- **Language:** C++
- **Libraries:**
  - `<iostream>`
  - `<vector>`
  - `<ctime>`

---

## ▶️ How to Run the Program

### Compile
```bash
g++ banking.cpp -o banking
