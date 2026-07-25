 Factorial Threading Exercise

A small C++ exercise exploring `std::thread` by threading a recursive factorial function.

 Key takeaways
- Factorial is inherently sequential (each call depends on the previous result), so threading it doesn't parallelize the actual computation.
- `std::thread` copies its arguments by default — passing a reference-typed parameter (`int&`) requires wrapping the argument in `std::ref(...)`, otherwise it fails to compile.
- Thread creation has real, measurable overhead (hundreds to low-thousands of microseconds) compared to plain function calls (nanoseconds), so wrapping trivial work in a thread makes it slower, not faster.
- Threading pays off only when work is genuinely independent/parallelizable and substantial enough to outweigh thread-spawn overhead.