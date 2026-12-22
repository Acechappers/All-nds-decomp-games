#include "m2c.h"

s32 func_02005cd4();                         /* extern */
s32 func_02005db8();                         /* extern */
M2C_UNK func_02005e60();                /* extern */
M2C_UNK func_02005e74();                /* extern */
extern s32 data_020a9ffc;

void func_02005b3c(void) {
    if (data_020a9ffc != 0) {
        return;
    }
    data_020a9ffc = 1;
    func_02005e60(0, func_02005cd4(0));
    func_02005e74(0, func_02005db8(0));
    func_02005e74(2, 0);
    func_02005e60(2, 0);
    func_02005e60(3, func_02005cd4(3));
    func_02005e74(3, func_02005db8(3));
    func_02005e60(4, func_02005cd4(4));
    func_02005e74(4, func_02005db8(4));
    func_02005e60(5, func_02005cd4(5));
    func_02005e74(5, func_02005db8(5));
    func_02005e60(6, func_02005cd4(6));
    func_02005e74(6, func_02005db8(6));
}
