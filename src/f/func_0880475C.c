#include "common.h"

/* Check all three words of a pointer to a member function. */
s32 __ptmf_test(const u32 *member) {
    u32 first = member[0];
    u32 second = member[1];
    u32 third;

    first |= second;
    third = member[2];
    return (first | third) != 0;
}
