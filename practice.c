#include <stdio.h>
#include <string.h>

int main() {
    char buffer[15] = "ABCDEFGHIJK";
    // Overlapping copy: move 'DEFGHI' to 'ABCDE' starting at index 2
    // Expected: ABCDEFGHIJK -> ABDEFGHIJK
    memmove(buffer + 2, buffer + 4, 6); // D,E,F,G,H,I
    buffer[8] = '\0';
    printf("%s\n", buffer);
    return 0;
}