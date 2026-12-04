# Chapter 3: Working with `std::cin`

In this chapter, we are going to learn **how to ask the user for input** and store that information in a **variable**.

In our C++ code (`cin.cpp`), notice that after declaring `int age;`, we do not use an `=` sign to assign a number right away. Instead, we end the statement with a semicolon and write:

```cpp
cout << "What is your age?: " << endl;
```

Right after that line, we use `cin`. This pauses the program and waits for the user to type a number and press Enter. Once they do, the program prints: `"Your age is [whatever you entered]"`.

By placing your variable inside the `cout` statement (just like we did in `variables.cpp`), it prints the value the user typed!

In short, we use `cin` to capture input from the user.

## Practice Challenge

Once you understand how everything works, try writing this code from scratch without looking. Then, expand it by adding more `cin` statements to ask for the user's name, job, or favorite hobby.

See you in the next chapter — **While Loops**!