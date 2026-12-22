#include "m2c.h"

M2C_UNK func_0200580c();                   /* extern */
M2C_UNK func_02005890();                   /* extern */
M2C_UNK func_0204c0bc();                         /* extern */
extern u8 data_020bd6e8;
extern M2C_UNK data_020bd724;
extern M2C_UNK data_020bd72c;

void func_020679e0(s32 arg0) {
    if (data_020bd6e8 == 0) {
        return;
    }
    func_0200580c(&data_020bd72c);
    func_0204c0bc(*((M2C_UNK *) ((s8 *) &data_020bd724 + (arg0 * 4))));
    func_02005890(&data_020bd72c);
}
