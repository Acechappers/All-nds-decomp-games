#include "m2c.h"

M2C_UNK func_020101b4();           /* extern */
M2C_UNK func_02078744(); /* extern */
M2C_UNK func_020789c4();                    /* extern */
extern void *data_020be0f8;

void func_02079894(void *arg0) {
    s32 temp_r4;
    s32 temp_r6;
    u8 temp_r0;

    temp_r6 = M2C_FIELD(data_020be0f8, s32 *, 0x30);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x10);
    func_020101b4(M2C_FIELD(arg0, s32 *, 0x14), 0x7FFF, 0x10);
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x2C);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_02078744(M2C_FIELD(arg0, s32 *, 0x18), temp_r6, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34),
                          M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40),
                          M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
            func_020789c4(temp_r4, M2C_FIELD(arg0, s32 *, 0x18));
            return;
        case 1:
            func_02078744(M2C_FIELD(arg0, s32 *, 0x18), temp_r6, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34),
                          M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40),
                          M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
            func_020789c4(temp_r4, M2C_FIELD(arg0, s32 *, 0x18));
            return;
        case 2:
            func_02078744(M2C_FIELD(arg0, s32 *, 0x18), temp_r6, M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 0x34),
                          M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 0x40),
                          M2C_FIELD(arg0, s32 *, 0x44), M2C_FIELD(arg0, s32 *, 0x48));
            func_020789c4(temp_r4, M2C_FIELD(arg0, s32 *, 0x18));
            return;
    }
}
