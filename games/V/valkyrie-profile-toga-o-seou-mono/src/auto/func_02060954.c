#include "m2c.h"

M2C_UNK func_02024d00();                   /* extern */
void *func_0204e330();                       /* extern */
M2C_UNK func_0205fe5c(); /* extern */
M2C_UNK func_0205fed8();             /* extern */
M2C_UNK func_0205ff00(); /* extern */
M2C_UNK func_0205ff7c(); /* extern */
M2C_UNK func_0205ffd4();             /* extern */
M2C_UNK func_02060004();    /* extern */
extern M2C_UNK data_020a0b44;
extern void *data_020b8bb4;
extern void *data_020b8bb8;
extern M2C_UNK func_02060074;
extern M2C_UNK func_020600c4;
extern M2C_UNK func_020600fc;
extern M2C_UNK func_0206010c;
extern M2C_UNK func_0206011c;
extern M2C_UNK func_0206015c;
extern M2C_UNK func_02060e88;

void func_02060954(void *arg0) {
    void *temp_r0;
    void *temp_r5;

    temp_r0 = func_0204e330(0x6C);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a0b44;
        M2C_FIELD(temp_r0, s32 *, 0x50)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x54)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x58)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x5C)   = 0;
        M2C_FIELD(temp_r0, s32 *, 0x60)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x64)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x66)   = 0;
        M2C_FIELD(temp_r0, s16 *, 0x68)   = 0;
        M2C_FIELD(temp_r0, u8 *, 0x6A)    = (u8) ((M2C_FIELD(temp_r0, u8 *, 0x6A) & ~1) | 1);
    }
    M2C_FIELD(arg0, void **, 0xD8) = temp_r0;
    func_0205fe5c(M2C_FIELD(arg0, void **, 0xD8), 2, 2, 0x80, 0x20, 0x20);
    temp_r5 = M2C_FIELD(arg0, void **, 0xD8);
    func_0205fed8(temp_r5, 0);
    func_0205ff00(temp_r5, &func_020600fc, &func_0206010c, &func_0206011c, &func_0206015c);
    func_0205ff7c(temp_r5, 0, 1, &func_02060074, &func_020600c4);
    func_0205ff7c(temp_r5, 1, 0, &func_02060074, &func_020600c4);
    func_0205ffd4(temp_r5, 0);
    func_0205ffd4(temp_r5, 1);
    func_02060004(temp_r5, 0, 0);
    func_02060004(temp_r5, 1, 1);
    data_020b8bb8               = M2C_FIELD(arg0, void **, 0xD8) + 4;
    data_020b8bb4               = M2C_FIELD(arg0, void **, 0xD8) + 0x20;
    M2C_FIELD(arg0, s8 *, 0xE4) = 8;
    func_02024d00(&func_02060e88);
}
