#include "m2c.h"

void func_0202dcc0(void *self, s32 c);

void func_0202e60c(void *self, s32 width, s8 *s) {
    s8 *p = s;
    s32 i;
    while (*p != 0) {
        p++;
    }
    width -= p - s;
    for (i = 0; i < width; i++) {
        func_0202dcc0(self, ' ');
    }
}
