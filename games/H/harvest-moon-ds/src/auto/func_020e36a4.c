#include "m2c.h"
typedef struct {
    u8 f0 : 1;
    u8 fr : 7;
    u8 pad[9];
    u8 a;
    u8 pad2;
} E;
typedef struct {
    u8 pad[4];
    s32 id;
    u8 pad2[0x44];
    u8 b4c;
    u8 b4d;
    u8 b4e;
    u8 b4f;
    u8 pad3[0x18];
    s32 w68;
    s32 w6c;
} O;
void func_020e3ac4(O *, s16, s8);
void func_020f3754(O *, s32);
extern s8 *data_021c8c5c;
void func_020e36a4(O *arg0, s32 arg1, s32 arg2, s8 *arg3) {
    E *e = &((E *) (data_021c8c5c + 0x5A54))[arg0->id - 0x53];
    s8 v;
    if (!e->f0 || e->a == 0xA) {
        return;
    }
    arg0->b4c = 0;
    arg0->b4f = 0;
    arg0->w68 = 0;
    arg0->w6c = 0;
    v         = *arg3;
    func_020e3ac4(arg0, arg2, v);
    *arg3     = v + 2;
    e->a      = 0x10;
    arg0->b4d = arg2;
    if (arg1 == 0) {
        return;
    }
    func_020f3754(arg0, arg2);
}
