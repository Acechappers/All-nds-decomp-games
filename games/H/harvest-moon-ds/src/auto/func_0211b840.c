#include "m2c.h"
typedef struct {
    u8 pad[0x14];
    s16 h;
} A;
typedef struct {
    u8 pad[0x364];
    s32 f;
} B;
typedef struct {
    u8 pad[0x1dc];
    A *a;
    B *b;
} S;
extern s32 data_0215f3e4[];
extern s32 data_0215f4b4[];
extern s32 data_0215f584[];
void func_0212a220(s32);
s32 func_020aae40(s32);
s32 func_020b9fc0(void);
s32 func_020ab6c0(void);
s32 func_0211b840(S *self, s32 n) {
    s32 flag = 0;
    if (self->a->h == 0x12b) {
        func_0212a220(2);
    }
    if (func_020aae40(0x253) || func_020aae40(0x254) || func_020aae40(0x255) || func_020aae40(0x256) || func_020aae40(0x257) ||
        func_020aae40(0x25b) || func_020aae40(0x25a) || func_020aae40(0x259) || func_020aae40(0x258)) {
        flag = 1;
    }
    if (self->b->f != 0) {
        if (flag) {
            if (n == 1) {
                switch (func_020b9fc0()) {
                    case 0:
                        return 8;
                    case 1:
                        return 7;
                    default:
                        return 6;
                }
            }
            if (n == 0xB) {
                return 0x1B;
            }
            if (n == 0xC) {
                return 0x17;
            }
        }
        return data_0215f3e4[n];
    }
    if (n < 0x53) {
        if (flag) {
            if (n == 1) {
                switch (func_020b9fc0()) {
                    case 0:
                        return 0x45f;
                    case 1:
                        return 0x45e;
                    default:
                        return 0x45d;
                }
            }
            if (n == 0xB) {
                return 0x470;
            }
            if (n == 0xC) {
                return 0x46c;
            }
        }
        if (n == 0x31 && n == func_020ab6c0()) {
            return -1;
        }
        return data_0215f4b4[n];
    }
    n -= 0x53;
    return data_0215f584[n];
}
