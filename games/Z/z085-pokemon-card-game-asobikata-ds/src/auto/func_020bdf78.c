#include "m2c.h"

M2C_UNK func_020bb58c(M2C_UNK *);                   /* extern */
M2C_UNK func_020bdfd8();                            /* extern */
M2C_UNK func_020be6b8();                            /* extern */
extern s32 data_020f2608;
extern M2C_UNK data_020f260c;

void func_020bdf78(void) {
    if (data_020f2608 != 0) {
        return;
    }
    data_020f2608 = 1;
    func_020bb58c(&data_020f260c);
    func_020bdfd8();
    func_020be6b8();
}
