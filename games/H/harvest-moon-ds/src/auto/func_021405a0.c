#include "m2c.h"
extern void func_0213fa48(u16);
extern s32 func_0213fa74(u16);
extern s32 func_0213fb2c(s32);
extern s32 func_0213fb34(void);
extern s32 func_02141124(void);
extern void func_02141138(s32);

s32 func_021405a0(void) {
    s32 done;
    u16 id;
    s32 res;
    s32 r9;
    s32 r10;

    done = 0;
    id   = func_0213fb34();
    r10  = 0;
    do {
        res = -1;
        r9  = func_02141124();
        if ((func_0213fb2c(0x027FFFE8) & 0x40) || (res = func_0213fa74(id), (res == 0))) {
            if ((*(u32 *) 0x08000000 == 0x544E494E) && (*(u32 *) 0x08000004 == 0x4F444E45)) {
                r10 = 0x01000000;
            } else {
                r10 = 0x02000000;
            }
            if (res == 0) {
                func_0213fa48(id);
                done = 1;
            }
        }
        func_02141138(r9);
    } while (done == 0);
    return r10;
}
