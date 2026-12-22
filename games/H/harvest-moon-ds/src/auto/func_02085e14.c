#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} Q;
void func_020022c0(s32, s32, Q *, s32);
void func_020173d8(s8 *, s32);
s32 func_020c7660(s32);
void func_02085e14(s8 *arg0, s32 arg1) {
    Q q;
    if (func_020c7660(0) != 0) {
        return;
    }
    if (*(u8 *) (arg0 + 0x23B5) != 0) {
        q.a = 0;
        func_020022c0(*(s32 *) (arg0 + 8), 1, &q, 0);
        return;
    }
    func_020173d8(arg0, arg1);
}
