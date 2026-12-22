#include "m2c.h"
typedef struct {
    u8 unk_0[0x6C];
    s32 f6c;
} Ctx;
typedef struct {
    s32 unk_0;
    Ctx *ctx;
} Hdr;
typedef struct {
    u8 unk_0[0x1C];
    s32 v;
} Cnt;
typedef void (*Fn)(s32);
extern Hdr data_022c6ed4;
extern Cnt data_022c9970;
extern Cnt data_022c9994;
extern s8 data_022c9a60[];
extern Fn data_022c9d90[];
extern s32 func_02140850(s8 *);
extern void func_02140734(s8 *);
extern void func_021407b8(s8 *);
extern void func_02148210(s32);
s32 func_0214a958(s32 arg0) {
    Fn f;
    s32 i;
    if (arg0 < 1 || arg0 > 7) {
        return -1;
    }
    if (func_02140850(data_022c9a60) == 0) {
        data_022c9970.v = data_022c6ed4.ctx->f6c;
        data_022c9994.v = 1;
    } else if (data_022c9970.v == data_022c6ed4.ctx->f6c) {
        data_022c9994.v++;
    } else {
        func_02140734(data_022c9a60);
        data_022c9970.v = data_022c6ed4.ctx->f6c;
        data_022c9994.v = 1;
    }
    i = arg0 - 1;
    f = data_022c9d90[i];
    if ((s32) f != 1) {
        data_022c9d90[i] = 0;
    }
    if (--data_022c9994.v == 0) {
        func_021407b8(data_022c9a60);
    }
    if ((s32) f == 1 || ((s32) f == 0 && arg0 == 1)) {
        return 0;
    }
    if (f == 0) {
        func_02148210(0);
    }
    f(arg0);
    return 0;
}
