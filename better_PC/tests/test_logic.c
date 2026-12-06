#include <assert.h>
#include "logic.h"

int main(void)
{
    assert(logic_and(1, 1) == 1);
    assert(logic_and(1, 0) == 0);

    assert(logic_or(0, 0) == 0);
    assert(logic_or(1, 0) == 1);

    assert(logic_not(0) == 255);
    assert(logic_xor(1, 1) == 0);
    assert(logic_xor(1, 0) == 1);

    return 0;
}