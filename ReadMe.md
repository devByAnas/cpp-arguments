# C++ Function Arguments

A quick reference guide on **Default Arguments** and **Constant Arguments** in C++.

---

## 1. Default Arguments

A default argument is a value provided in the function declaration that is used automatically if the caller does not supply that argument.

### Syntax

```cpp
void functionName(type param1, type param2 = defaultValue);
```

### Example

```cpp
#include <iostream>
using namespace std;

void greet(string name, string message = "Hello") {
    cout << message << ", " << name << "!" << endl;
}

int main()
{
    greet("Ali");          // Uses default: Hello, Ali!
    greet("Umar", "Hi");   // Custom: Hi, Umar!
    greet("Ahmed", "Hey"); // Custom: Hey, Ahmed!
    return 0;
}
```

### Key Rules

- Default values are specified in the **function declaration**.
- Parameters with defaults must come **after** all non-default parameters.
- The caller can omit trailing arguments to use their defaults.
- You **cannot** skip a middle argument — defaults are filled right to left.

### Common Mistake

```cpp
// WRONG: non-default parameter after a default one
void example(int x = 5, int y); // Compile error!

// CORRECT
void example(int y, int x = 5); // OK
```

---

## 2. Constant Arguments

A constant argument uses the `const` keyword to prevent the function from modifying the passed value.

### Syntax

```cpp
void functionName(const type parameter);
void functionName(const type& parameter); // by reference
```

### Example

```cpp
#include <iostream>
using namespace std;

void printValue(const int x) {
    // x = 10; // ERROR: cannot modify a const argument
    cout << "Value: " << x << endl;
}

void printMessage(const string& msg) {
    // msg = "changed"; // ERROR: cannot modify
    cout << "Message: " << msg << endl;
}

int main() {
    printValue(42);
    printMessage("Hello, World!");
    return 0;
}
```

### Key Rules

- `const` guarantees the function **cannot modify** the argument.
- `const int x` — protects a copy (safe, but no performance gain).
- `const type& x` — protects a reference (**no copy + read-only**), preferred for large objects.
- Helps catch accidental modifications at **compile time**.

### `const` by Value vs. `const` by Reference

| Form | Copy Made? | Modification Blocked? | Best Used For |
|---|---|---|---|
| `const int x` | Yes | Yes | Primitive types |
| `const string& x` | No | Yes | Objects / large types |
| `string& x` | No | No | When modification is needed |

---

## Combining Both

You can use default and constant arguments together:

```cpp
#include <iostream>
using namespace std;

void display(const string& name, const string& role = "User") {
    cout << "Name: " << name << ", Role: " << role << endl;
}

int main() {
    display("Alice");           // Name: Alice, Role: User
    display("Bob", "Admin");    // Name: Bob, Role: Admin
    return 0;
}
```

---

## Summary

| Feature | Keyword | Purpose |
|---|---|---|
| Default Argument | `=` in declaration | Provides a fallback value if argument is omitted |
| Constant Argument | `const` | Prevents the function from modifying the argument |

---

## 👨‍💻 Author
> devByAnas
