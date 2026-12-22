#include "m2c.h"
typedef struct {
    u8 a;
    u8 b;
    s16 c;
    s16 d;
} E;
extern s8 *data_021c8c5c;
s32 func_020c59e8(void *);
void func_020c5998(void *arg0, s16 arg1, s16 arg2, u8 arg3, s32 arg4) {
    s8 *p = data_021c8c5c + 0x75AC;
    s32 i = func_020c59e8(arg0);
    E *t  = (E *) (p + 0x230);
    E *e;
    t[i].a = arg3;
    e      = &t[i];
    e->b   = arg4;
    e->c   = arg1;
    e->d   = arg2;
}
