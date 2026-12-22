#include "m2c.h"
typedef struct {
    u16 id;
    u8 a, b;
    s32 pad;
    s32 h;
} E;
typedef struct {
    s32 x;
    E e[64];
} S;
void func_020c8b40(s32);
s32 func_0212d4d4(S *s, s32 a, s32 b, s32 which) {
    u16 key = b + (a << 12);
    E *e    = s->e;
    s32 i;
    for (i = 0; i < 64; i++, e++) {
        if (e->id == key) {
            if (which) {
                if (e->a) {
                    e->a--;
                }
            } else {
                if (e->b) {
                    e->b--;
                }
            }
            if (e->a + e->b) {
                return 1;
            }
            e->id = 0;
            func_020c8b40(e->h);
            e->h = 0;
            return 0;
        }
    }
    return 0;
}
