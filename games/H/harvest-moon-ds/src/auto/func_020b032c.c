#include "m2c.h"
s32 func_02016fac(s32 *, s32 *, s32 *);
extern s32 data_021924f0;
extern s32 data_021924f4;
typedef struct {
    s8 pad[0x18D4];
    u16 arr[1];
} G;
extern G *data_021c8c5c;
s32 func_020b032c(s32 arg0, s32 arg1) {
    G *g   = data_021c8c5c;
    u16 *p = &g->arr[arg0];
    s32 v;
    if (arg1 < 0) {
        v = *p + arg1;
    } else {
        v = *p - arg1;
    }
    if (func_02016fac(&v, &data_021924f0, &data_021924f4) == 0) {
        return 0;
    }
    *p = v;
    return 1;
}
