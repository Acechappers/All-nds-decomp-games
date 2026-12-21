#include "m2c.h"

M2C_UNK func_020063bc(M2C_UNK *);                   /* extern */
M2C_UNK func_020084d4();                            /* extern */
M2C_UNK func_02008be4();                            /* extern */
extern s32 data_020e3fa0;
extern M2C_UNK data_020e3fa4;

void func_02008474(void) {
    if (data_020e3fa0 != 0) {
        return;
    }
    data_020e3fa0 = 1;
    func_020063bc(&data_020e3fa4);
    func_020084d4();
    func_02008be4();
}
