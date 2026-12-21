#include "m2c.h"

M2C_UNK func_0202d7dc(M2C_UNK *, u16);              /* extern */
extern M2C_UNK data_020b01da;
extern M2C_UNK data_020e7410;

void func_020264bc(s32 arg0) {
    func_0202d7dc(&data_020e7410, *((u16 *) ((s8 *) &data_020b01da + (arg0 * 0x78))));
}
