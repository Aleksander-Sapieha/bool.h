# bool.h

A simple C header for boolean operations, providing a `bool_to_string` function to convert boolean values to their string representations. Intended for use in C, not C++.

## Installation

Copy the `src/bool.h` file to your project's include directory or use the provided Makefile to install it to `/usr/local/include/sourceguy/bool.h`.

## Usage

```c
#include <stdio.h>
#include <sourceguy/bool.h>

int main(int argc, char **argv) {
    bool value = true;
    printf("The value is: %s\n", bool_to_string(value));
    return 0;
}
```
