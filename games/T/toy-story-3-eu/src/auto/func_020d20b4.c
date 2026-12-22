#include "m2c.h"

s32 func_020a06e4();                                /* extern */
M2C_UNK func_020d0c7c(s32, void *);                 /* extern */
M2C_UNK func_020d1368(s32, void *, M2C_UNK);        /* extern */
extern s32 data_021b1fa8;

s32 func_020d20b4(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x258334:
            if (M2C_FIELD(arg0, u8 *, 0xAC) & 1) {
                func_020d0c7c(data_021b1fa8, arg0);
            }
            return 1;
        case 0x270002:
            if (M2C_FIELD(arg0, u8 *, 0xAC) & 1) {
                func_020d1368(data_021b1fa8, arg0, 0);
            }
            return 1;
        default:
            return func_020a06e4();
    }
}
