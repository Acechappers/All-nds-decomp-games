#include "m2c.h"

s32 func_020572cc();                                /* extern */
M2C_UNK func_02057378(s32, M2C_UNK *);              /* extern */
void *func_02068180();                              /* extern */
M2C_UNK func_02068788();                            /* extern */
M2C_UNK func_02068a48(void *, M2C_UNK *);           /* extern */
M2C_UNK func_020697c0();                            /* extern */
M2C_UNK func_02069da0();                            /* extern */
extern M2C_UNK data_020dc314;
extern M2C_UNK data_020edfc0;

void func_0205c258(void *arg0) {
    func_02068180();
    func_02068788();
    func_020697c0();
    func_02069da0();
    if ((M2C_FIELD(arg0, s32 *, 8) == 0) && (M2C_FIELD(func_02068180(), s32 *, 4) != 0)) {
        func_02068a48(func_02068180(), &data_020dc314);
        M2C_FIELD(arg0, s32 *, 8) = 1;
    }
    if (M2C_FIELD(func_02068180(), s32 *, 4) != 0x18) {
        return;
    }
    func_02057378(func_020572cc(), &data_020edfc0);
}
