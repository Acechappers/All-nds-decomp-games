#include "m2c.h"
s32 func_0200450c(s32 *, s32 *);
s32 *func_02004520(s32 *, s32);
s32 func_020b9b04(s32);
extern s32 data_02192668;
extern s32 data_0219266c;
typedef struct {
    s8 pad[4];
    s16 v;
    s8 pad2[0x22];
} E;
typedef struct {
    s8 pad[0x523C];
    E e[1];
} G;
extern G *data_021c8c5c;
void func_020b9b64(s32 *arg0, s32 arg1, ...) {
    E *e;
    if (func_020b9b04(*arg0) == 0) {
        return;
    }
    e    = &data_021c8c5c->e[*arg0 - 1];
    e->v = *func_02004520(&data_0219266c, func_0200450c(&data_02192668, &arg1));
}
