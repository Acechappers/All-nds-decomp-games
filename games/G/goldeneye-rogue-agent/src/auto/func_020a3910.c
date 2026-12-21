/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02024524();                                /* extern */
extern void *data_020e1cc4;

s32 func_020a3910(void *arg0, u32 arg1) {
    void *temp_r2;
    void *temp_r2_2;

    switch (arg1) {                                 /* irregular */
        case 0xD8FE0306:
            M2C_FIELD(arg0, s32 *, 0x54) = 1;
            return 1;
        case 0x7597D7EB:
            M2C_FIELD(arg0, s32 *, 0x54) = 0;
            return 1;
        case 0x6034794A:
            M2C_FIELD(arg0, s32 *, 0x54) = 2;
            return 1;
        case 0x77F979AB:
            temp_r2 = M2C_FIELD(arg0, void **, 0x60);
            if (temp_r2 != NULL) {
                M2C_FIELD(temp_r2, void **, 0x5C) = (void *) M2C_FIELD(arg0, void **, 0x5C);
            }
            temp_r2_2 = M2C_FIELD(arg0, void **, 0x5C);
            if (temp_r2_2 != NULL) {
                M2C_FIELD(temp_r2_2, void **, 0x60) = (void *) M2C_FIELD(arg0, void **, 0x60);
            }
            if (arg0 == data_020e1cc4) {
                data_020e1cc4 = M2C_FIELD(arg0, void **, 0x5C);
            }
            M2C_FIELD(arg0, void **, 0x60) = NULL;
            M2C_FIELD(arg0, void **, 0x5C) = NULL;
            return 1;
        default:
            return func_02024524();
    }
}
