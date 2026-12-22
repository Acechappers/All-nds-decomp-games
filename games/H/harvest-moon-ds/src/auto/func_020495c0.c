#include "m2c.h"
s32 func_0214c5dc(s32, s32);
s32 func_0214c9fc(s32, s32);
s32 func_0214cdb4(void);
s32 func_0214ce28(s32);
s32 func_0214ceb8(s32, s32);
struct E {
    s32 id;
    s32 a;
    s32 b;
};
struct K {
    s16 id;
    s8 v;
    s8 w;
};
void func_020495c0(s32 unused, struct E *tbl, struct K *keys, s32 n, s32 *outA, s32 *outB) {
    s32 cnt = 0;
    s32 i   = 0;
    s32 k, j;
    struct E *e;
    struct E *p = tbl;
    s32 t1, t2, t3, a;
    do {
        if (p->id < 0) {
            break;
        }
        i++;
        cnt++;
        p++;
    } while (i < 0x30);
    for (k = 0; k < n; k++) {
        for (j = 0; j < cnt; j++) {
            if (keys[k].id == tbl[j].id) {
                e  = &tbl[j];
                a  = e->a;
                t1 = func_0214ce28(*outA);
                t2 = func_0214ce28(a);
                t3 = func_0214ce28(a);
                func_0214c5dc(t1, func_0214c5dc(t2, func_0214c9fc(func_0214ceb8(t3, func_0214ce28(keys[k].v)), 0x41200000)));
                *outA = func_0214cdb4();
                a     = e->b;
                t1    = func_0214ce28(*outB);
                t2    = func_0214ce28(a);
                t3    = func_0214ce28(a);
                func_0214c5dc(t1, func_0214c5dc(t2, func_0214c9fc(func_0214ceb8(t3, func_0214ce28(keys[k].v)), 0x41200000)));
                *outB = func_0214cdb4();
                break;
            }
        }
    }
}
