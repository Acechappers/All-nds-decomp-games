#include "m2c.h"
void *func_021486a8(void *dst, const void *src, u32 n) {
    const s8 *s = (const s8 *) src;
    s8 *d;
    if (src >= dst) {
        d = (s8 *) dst;
        for (; n != 0; n--) {
            *d++ = *s++;
        }
    } else {
        s = (const s8 *) src + n;
        d = (s8 *) dst + n;
        for (; n != 0; n--) {
            *--d = *--s;
        }
    }
    return dst;
}
