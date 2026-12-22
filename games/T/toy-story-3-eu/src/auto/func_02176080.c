#include "m2c.h"

s32 func_02023554(M2C_UNK);                         /* extern */
s32 func_020c18a4(s32);                             /* extern */
M2C_UNK func_020cedc0(M2C_UNK);                     /* extern */
M2C_UNK func_020d5ac4(s32, s32);                    /* extern */
M2C_UNK func_020dc2b4();                            /* extern */
M2C_UNK func_020dc314();                            /* extern */
M2C_UNK func_020dc3bc(void **);                     /* extern */
s32 func_020e3258();                                /* extern */
M2C_UNK func_020efde0(s32);                         /* extern */
s32 func_020f0218();                                /* extern */
extern s32 data_0219cabc;
extern s32 data_021add34;
extern s32 data_021b05c0;

s32 func_02176080(void *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 var_r0;
    void **temp_r0;
    void *temp_r0_3;

    if (arg1 != 0x5EA152EA) {
        if (arg1 == 0x98915C9E) {
            func_020dc3bc(M2C_FIELD(arg0, void ***, 4));
            temp_r0_2 = func_02023554(0xB4);
            if (temp_r0_2 != 0) {
                func_020d5ac4(temp_r0_2, 0x4696C714);
            }
            func_020dc2b4();
            return 1;
        }
        goto block_10;
    }
    func_020dc314();
    temp_r0_3 = M2C_FIELD(arg0, void **, 0xC0);
    if (temp_r0_3 != NULL) {
        func_020efde0(M2C_FIELD(temp_r0_3, s32 *, 0x188));
        if (func_020f0218() != 0) {
            data_021b05c0 = 0;
            data_0219cabc = func_020c18a4(M2C_FIELD(M2C_FIELD(arg0, void **, 0xC0), s32 *, 0x188));
            var_r0        = func_02023554(0xA8);
            if (var_r0 != 0) {
                var_r0 = func_020e3258();
            }
            M2C_FIELD(arg0, s32 *, 0xA0) = var_r0;
            data_021add34                = 4;
            func_020cedc0(0);
        }
    }
block_10:
    temp_r0 = M2C_FIELD(arg0, void ***, 4);
    if (temp_r0 == NULL) {
        return 0;
    }
    return M2C_FIELD(*temp_r0, s32(**)(void **, s32), 0x24)(temp_r0, arg1);
}
