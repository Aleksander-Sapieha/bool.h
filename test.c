#include <sourceguy/bool.h>

#include <sourceguy/print.h>

int main() {
    bool value = true;
    print("The value is: ", bool_to_string(value));
    return 0;
}