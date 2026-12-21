#include "m2c.h"

s32 func_020572cc();                                /* extern */
M2C_UNK func_02057378(s32, M2C_UNK *);              /* extern */
s32 func_020656e0();                                /* extern */
s32 func_02065c08(s32, M2C_UNK);                    /* extern */
void *func_02068180();                              /* extern */
M2C_UNK func_02068788();                            /* extern */
M2C_UNK func_020697c0();                            /* extern */
M2C_UNK func_02069da0();                            /* extern */
extern M2C_UNK data_020edfc0;
extern M2C_UNK data_020ee118;
extern M2C_UNK data_020ee230;

void func_0205c100(void) {
    s32 temp_r0;

    func_02068180();
    func_02068788();
    func_020697c0();
    func_02069da0();
    if (M2C_FIELD(func_02068180(), s32 *, 4) != 0x18) {
        return;
    }
    temp_r0 = func_02065c08(func_020656e0(), 0x10);
    if (temp_r0 == 0) {
        func_02057378(func_020572cc(), &data_020edfc0);
        return;
    }
    if (temp_r0 == 8) {
        func_02057378(func_020572cc(), &data_020ee118);
        return;
    }
    func_02057378(func_020572cc(), &data_020ee230);
}
