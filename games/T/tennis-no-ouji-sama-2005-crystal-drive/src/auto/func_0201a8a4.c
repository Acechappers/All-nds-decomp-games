/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

void *func_0201a220(s32);                           /* extern */
M2C_UNK func_0201abfc(void *, M2C_UNK);             /* extern */
M2C_UNK func_0201b1e4(void *, M2C_UNK);             /* extern */
extern void *data_020475c4;

void func_0201a8a4(M2C_UNK arg0, s32 arg1) {
    M2C_UNK (*temp_r2)(void *, M2C_UNK);
    M2C_UNK (*temp_r2_2)(void *, M2C_UNK);
    u32 temp_r0_2;
    u32 temp_r4;
    void *temp_r0;
    void *temp_r5;

    temp_r5 = M2C_FIELD(data_020475c4, void **, 0);
    if (M2C_FIELD(temp_r5, volatile s32 *, 0x10) == 0) {
        return;
    }
    temp_r2 = M2C_FIELD(temp_r5, M2C_UNK(**)(void *, M2C_UNK), 0x18);
    if (temp_r2 != NULL) {
        temp_r2(data_020475c4, arg0);
    }
    if (M2C_FIELD(data_020475c4, volatile s32 *, 0x20) != 0) {
        if (arg1 != -1) {
            temp_r4 = M2C_FIELD(temp_r5, volatile u32 *, 0x14);
            temp_r0 = func_0201a220(arg1);
            M2C_FIELD(temp_r0, volatile s32 *, 0x20) =
                (s32) ((M2C_FIELD(temp_r0, volatile s32 *, 0x20) & ~(1 << temp_r4)) | (1 << temp_r4));
        }
        temp_r0_2 = M2C_FIELD(temp_r5, volatile u32 *, 0x14);
        switch (temp_r0_2) {
            case 3:
                break;
            default:
                break;
            case 0:
                func_0201abfc(temp_r5, arg0);
                break;
            case 1:
            case 2:
                func_0201b1e4(temp_r5, arg0);
                break;
        }
    }
    temp_r2_2 = M2C_FIELD(temp_r5, M2C_UNK(**)(void *, M2C_UNK), 0x1C);
    if (temp_r2_2 == NULL) {
        return;
    }
    temp_r2_2(data_020475c4, arg0);
}
