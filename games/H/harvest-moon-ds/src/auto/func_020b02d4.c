#include "m2c.h"
s32 func_02016fac(s32 *, s32 *, s32 *);
extern s32 data_021924e8;
extern s32 data_021924ec;
typedef struct {
    s8 pad[0x18D4];
    u16 arr[1];
} G;
extern G *data_021c8c5c;
s32 func_020b02d4(s32 arg0, s32 arg1) {
    G *g   = data_021c8c5c;
    u16 *p = &g->arr[arg0];
    s32 v  = *p + arg1;
    if (func_02016fac(&v, &data_021924e8, &data_021924ec) == 0) {
        return 0;
    }
    *p = v;
    return 1;
}
