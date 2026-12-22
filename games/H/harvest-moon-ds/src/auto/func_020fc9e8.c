#include "m2c.h"
typedef struct {
    u8 pad[8];
    u8 b8;
    u8 b9;
    u8 pad2[6];
    u8 sub[0x60];
} E;
void func_02004b0c(void *, s32);
void func_020fc740(E **, s32, s32);
void func_020fc950(E **, s32);
void func_020fc984(E **, s32);
s32 func_02121114(s32, s32);
void func_020fc9e8(E **arg0, s32 arg1) {
    s32 i;
    func_020fc950(arg0, 1);
    func_020fc984(arg0, 0);
    for (i = 1; i < 0x34; i++) {
        E *e  = arg0[i];
        e->b8 = 0;
        e->b9 = 0;
        func_02004b0c(e->sub, 0);
    }
    func_020fc740(arg0, func_02121114(arg1, 1), 1);
}
