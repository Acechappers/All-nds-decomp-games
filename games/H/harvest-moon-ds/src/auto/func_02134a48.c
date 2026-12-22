#include "m2c.h"
typedef struct {
    s32 key, v;
} E;
void func_02134a48(E *p, E *end, s32 *key) {
    s32 n = end - p;
    while (n > 0) {
        s32 half = n / 2;
        E *m     = p + half;
        if (m->key < *key) {
            p = m + 1;
            n -= half + 1;
        } else {
            n = half;
        }
    }
}
