#include "m2c.h"
typedef struct S {
    u8 pad[0x343F];
    s8 a;
    s8 n;
    s8 c[6];
    s8 flag;
} S;
void func_0205e29c(S *s) {
    s8 i;
    s8 pairs;
    s8 joker;
    s8 n;
    s8 a;
    s8 b;
    s8 j2;
    s8 v;
    if (s->a > 0x10 && s->n <= 2) {
        s->flag = 2;
    }
    n = s->n;
    if (n == 4) {
        s->flag = 1;
        return;
    }
    pairs = 0;
    joker = 0;
    i     = 0;
    if (n >= 0) {
        do {
            v = s->c[i];
            if (v == 0x34) {
                joker = 1;
            } else {
                if (v >= 0x27) {
                    v = v - 0x27;
                } else if (v >= 0x1A) {
                    v = v - 0x1A;
                } else if (v >= 0xD) {
                    v = v - 0xD;
                }
                if ((s8) (v + 1) == 7) {
                    pairs = pairs + 1;
                }
            }
            i = i + 1;
        } while (n >= i);
    }
    if (pairs == 2 && joker == 1) {
        s->flag = 1;
        return;
    }
    if (pairs == 3) {
        s->flag = 1;
        return;
    }
    if (n != 1) {
        return;
    }
    a  = 0;
    b  = 0;
    j2 = 0;
    i  = 0;
    do {
        v = s->c[i];
        if (v == 0x34) {
            j2 = 1;
        } else {
            if (v >= 0x27) {
                v = v - 0x27;
            } else if (v >= 0x1A) {
                v = v - 0x1A;
            } else if (v >= 0xD) {
                v = v - 0xD;
            }
            v = v + 1;
            if ((u8) (s8) (v - 0xA) <= 3) {
                a = 1;
            } else if (v == 1) {
                b = b + 1;
            }
        }
        i = i + 1;
    } while (i <= 1);
    if (b == 1 && a == 1) {
        s->flag = 1;
        return;
    }
    if (j2 == 0) {
        return;
    }
    i = 0;
    do {
        v = s->c[i];
        if (v != 0x34) {
            if (v >= 0x27) {
                v = v - 0x27;
            } else if (v >= 0x1A) {
                v = v - 0x1A;
            } else if (v >= 0xD) {
                v = v - 0xD;
            }
            v = v + 1;
            if ((u8) (s8) (v - 0xA) <= 3) {
                s->flag = 1;
                return;
            }
            if (v == 1) {
                s->flag = 1;
                return;
            }
        }
        i = i + 1;
    } while (i <= 1);
}
