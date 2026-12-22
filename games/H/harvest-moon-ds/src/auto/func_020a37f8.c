#include "m2c.h"
extern s32 data_0217cf20;
extern u8 *data_021c8c5c;
typedef struct {
    s32 *vt;
    u16 v;
} T;
void func_020a37f8(T *t) {
    u16 v = *(u16 *) (data_021c8c5c + 0x6222);
    t->vt = &data_0217cf20;
    t->v  = v;
}
