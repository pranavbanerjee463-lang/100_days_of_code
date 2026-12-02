/* Day 20 - Q40: invert each bit in a binary string */
#include <stdio.h>
int main(void) {
    char bits[1024]; if (scanf("%1023s", bits) != 1) return 1;
    for (int i = 0; bits[i]; ++i) {
        if (bits[i] == '0') bits[i] = '1';
        else if (bits[i] == '1') bits[i] = '0';
        else return 1;
    }
    puts(bits); return 0;
}
