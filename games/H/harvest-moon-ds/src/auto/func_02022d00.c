#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} Arg_02022d00;

void func_02021258(s32 a0, s32 a1, Arg_02022d00 *a2);
extern s32 data_0217c638;

void func_02022d00(s8 *self) {
    Arg_02022d00 arg;
    arg.p = &data_0217c638;
    arg.a = -1;
    arg.b = 3;
    func_02021258(*(s32 *) (self + 8), 0, &arg);
}
