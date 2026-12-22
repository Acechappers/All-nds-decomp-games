#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
} O;
typedef struct {
    O *p;
    u8 w;
    u8 h;
} D;
typedef struct {
    s32 a;
    s32 b;
    u16 *tbl;
} T;
void func_020fa4cc(O *, s32, s32, s32);
u8 *func_021001c4(s32, s32, s32);
extern D data_022c3ec0;
extern T data_021943f8;
void func_021007c0(s32 arg0, s32 arg1) {
    u8 *p = func_021001c4(data_022c3ec0.p->b, arg0, arg1);
    u8 v;
    u8 lo;
    s32 hi;
    if (p == NULL) {
        return;
    }
    v  = *p;
    lo = v & 0xF;
    hi = v >> 4;
    if (data_021943f8.tbl[lo - 1] == 0x1000) {
        lo = 0;
    }
    *p = lo;
    if (hi == 0) {
        return;
    }
    func_020fa4cc(data_022c3ec0.p, arg0, arg1, 0x7500);
}
