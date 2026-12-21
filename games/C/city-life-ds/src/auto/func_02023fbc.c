#include "m2c.h"

M2C_UNK func_020074d0();                            /* extern */
s32 func_0202c330(M2C_UNK *, M2C_UNK, M2C_UNK *);   /* extern */
extern M2C_UNK data_020afea8;
extern M2C_UNK data_020ee760;

void func_02023fbc(void) {
    if (func_0202c330(&data_020ee760, 0x50000, &data_020afea8) == 0) {
        return;
    }
    func_020074d0();
}
