#include "m2c.h"
typedef struct S {
    u8 pad[0x255C];
    s8 f255c;
    u8 pad2[0x25A6 - 0x255D];
    s8 f25a6;
    u8 pad3[0x25BC - 0x25A7];
    s8 b1[4];
} S;
extern s32 func_02016de4();
extern void func_0202d5f0(s8 *, s32);
extern s32 func_020734b4(s8 *, s8 *, s32);
extern void func_020c62fc(s32, s32, s32);
extern s32 func_020c7660(s32);
extern void func_0212fe94(s8 *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0206d488(S *arg0, s8 *arg1) {
    s8 t;
    if (func_02016de4() != 0) {
        return 1;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    func_0202d5f0(&arg0->b1[0], 0);
    t = arg0->f25a6;
    if (func_020734b4((s8 *) arg0 + 0x25A0, (s8 *) arg0 + 0x25BC, 1) == -1) {
        arg0->f255c = 1;
        func_020c62fc(6, 1, 1);
        func_020c62fc(6, 1, 0);
        return 1;
    }
    if (t != -1) {
        switch (t) {
            case 0:
                func_0212fe94(arg1 + 8, 0x1F6, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 1:
                func_0212fe94(arg1 + 8, 0x1F4, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 2:
                func_0212fe94(arg1 + 8, 0x1FA, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 3:
                func_0212fe94(arg1 + 8, 0x1F8, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 4:
                func_0212fe94(arg1 + 8, 0x1FB, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 5:
                func_0212fe94(arg1 + 8, 0x1F5, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 6:
                func_0212fe94(arg1 + 8, 0x1FC, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 7:
                func_0212fe94(arg1 + 8, 0x1F7, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 8:
                func_0212fe94(arg1 + 8, 0x1F9, 0, 0, 0, 0, 0, 0, 0);
                break;
            case 9:
                arg0->f255c = 1;
                func_020c62fc(6, 1, 1);
                func_020c62fc(6, 1, 0);
                return 1;
        }
        arg0->f25a6 = -1;
    }
    return 0;
}
