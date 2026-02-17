#include "syscall.h"

int main() {
    int val;

    /* Test positive number */
    val = Abs(5);
    PrintNum(val);   /* expected: 5 */
    PrintChar('\n');

    /* Test negative number */
    val = Abs(-7);
    PrintNum(val);   /* expected: 7 */
    PrintChar('\n');

    /* Test zero */
    val = Abs(0);
    PrintNum(val);   /* expected: 0 */
    PrintChar('\n');

    Halt();
    return 0;
}
