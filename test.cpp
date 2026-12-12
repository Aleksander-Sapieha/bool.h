#include <sourceguy/bool.h>

#include <sourceguy/print.hpp>

int main() {
    bool value = true;
    print::println("The value is: ", bool_to_string(value));
    return 0;
}