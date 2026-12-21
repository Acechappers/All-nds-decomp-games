/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02007504(M2C_UNK, s32);                /* extern */
M2C_UNK func_02007518(M2C_UNK, s32);                /* extern */
s32 func_0200752c(M2C_UNK);                         /* extern */
s32 func_02007618(M2C_UNK);                         /* extern */
extern s32 data_02150ff4;

void func_020077f0(void) {
    if (data_02150ff4 != 0) {
        return;
    }
    data_02150ff4 = 1;
    func_02007518(0, func_02007618(0));
    func_02007504(0, func_0200752c(0));
    func_02007504(2, 0);
    func_02007518(2, 0);
    func_02007518(3, func_02007618(3));
    func_02007504(3, func_0200752c(3));
    func_02007518(4, func_02007618(4));
    func_02007504(4, func_0200752c(4));
    func_02007518(5, func_02007618(5));
    func_02007504(5, func_0200752c(5));
    func_02007518(6, func_02007618(6));
    func_02007504(6, func_0200752c(6));
}
