#include "m2c.h"

s32 func_0202f5fc(s32, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02083a50(void *);                      /* extern */
M2C_UNK func_02083a70(void *);                      /* extern */
M2C_UNK func_02083be0(void *);                      /* extern */
M2C_UNK func_02083d40(void *);                      /* extern */
M2C_UNK func_02083db0(void *);                      /* extern */
M2C_UNK func_02083dbc(void *);                      /* extern */
M2C_UNK func_02083e0c(void *);                      /* extern */
M2C_UNK func_02083fc8(void *);                      /* extern */
M2C_UNK func_02084164(void *);                      /* extern */
M2C_UNK func_020842d4(void *);                      /* extern */
M2C_UNK func_02084444(void *);                      /* extern */
M2C_UNK func_020845fc(void *);                      /* extern */
extern s32 data_021a58b8;

s32 func_02083904(void *arg0) {
    M2C_UNK sp0;
    u32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 4) == 0) {
        return 0;
    }
    if (func_0202f5fc(data_021a58b8, 0xD, &sp0, 0) != 0) {
        M2C_FIELD(arg0, s8 *, 0x107) = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x18) != 0) {
        func_020845fc(arg0);
    } else {
        temp_r0 = M2C_FIELD(arg0, u32 *, 0x10);
        switch (temp_r0) {
            default:
                break;
            case 0:
                func_02083a50(arg0);
                break;
            case 1:
                func_02083a70(arg0);
                break;
            case 2:
                func_02083be0(arg0);
                break;
            case 3:
                func_02083db0(arg0);
                break;
            case 4:
                func_02083d40(arg0);
                break;
            case 5:
                func_02083dbc(arg0);
                break;
            case 6:
                func_02083e0c(arg0);
                break;
            case 7:
                func_02083fc8(arg0);
                break;
            case 8:
                func_02084164(arg0);
                break;
            case 9:
                func_020842d4(arg0);
                break;
            case 10:
                func_02084444(arg0);
                break;
        }
    }
    if (func_0202f5fc(data_021a58b8, 0x10, NULL, 0) != 0) {
        M2C_FIELD(arg0, s8 *, 0x107) = 0;
    }
    return 0;
}
