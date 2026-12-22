#include "m2c.h"
typedef struct {
    u8 pad[0x1e0];
    u8 *p;
} S;
extern u16 data_0215f6d4;
extern u16 data_0215f6d6;
extern u16 data_0215f6d8;
extern u16 data_0215f6da;
s32 func_02100a8c(void);
s32 func_02100aa4(void);
s32 func_020c5794(s32);
void func_020c57c4(s32);
s32 func_020aae40(s32);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0211c3fc(S *self) {
    s32 kind = func_02100a8c();
    s32 val  = func_02100aa4();
    s32 i, id;
    if (*(s32 *) (self->p + 0x364) != 0) {
        return 0;
    }
    switch (kind) {
        case 0:
            if (val == data_0215f6d4 && !func_020c5794(0xF61)) {
                func_020c57c4(0xF61);
                func_0212fe94(self->p + 8, 0x328, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
        case 1:
            if (val == data_0215f6d6 && !func_020c5794(0xF62)) {
                func_020c57c4(0xF62);
                func_0212fe94(self->p + 8, 0x329, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
        case 2:
            if (val == data_0215f6d8 && !func_020c5794(0xF63)) {
                func_020c57c4(0xF63);
                func_0212fe94(self->p + 8, 0x32A, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
        case 3:
            if (val == data_0215f6da && !func_020c5794(0xF64)) {
                func_020c57c4(0xF64);
                func_0212fe94(self->p + 8, 0x32B, 0, 0, 0, 0, 0, 0, 0);
                return 1;
            }
            break;
    }
    for (id = 0x32C, i = 0x64; i < 0x258; i += 0x64, id++) {
        if (val == i && !func_020aae40(id)) {
            func_0212fe94(self->p + 8, id, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    for (id = 0x331, i = 0x3E8; i < 0x1770; i += 0x3E8, id++) {
        if (val == i && !func_020aae40(id)) {
            func_0212fe94(self->p + 8, id, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    for (id = 0x336, i = 0x2710; i < 0x11170; i += 0x2710, id++) {
        if (val == i && !func_020aae40(id)) {
            func_0212fe94(self->p + 8, id, 0, 0, 0, 0, 0, 0, 0);
            return 1;
        }
    }
    return 0;
}
