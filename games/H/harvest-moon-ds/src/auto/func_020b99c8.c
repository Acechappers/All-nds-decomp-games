#include "m2c.h"
s32 func_0200450c(s32 *, s32 *);
s32 *func_02004520(s32 *, s32);
extern s32 data_02192658;
extern s32 data_0219265c;
typedef struct {
    u8 v;
    s8 pad[0x27];
} E;
typedef struct {
    s8 pad[0x523C];
    E e[1];
} G;
extern G *data_021c8c5c;
void func_020b99c8(s32 *arg0, s32 arg1, ...) {
    E *e = &data_021c8c5c->e[*arg0 - 1];
    e->v = *func_02004520(&data_0219265c, func_0200450c(&data_02192658, &arg1));
}
