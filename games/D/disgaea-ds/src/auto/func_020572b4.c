#include "m2c.h"

M2C_UNK _Z24EnableSpecificInterruptsj(M2C_UNK);     /* extern */
M2C_UNK func_02052420(s16);                         /* extern */
M2C_UNK func_02054adc(M2C_UNK, M2C_UNK *);          /* extern */
extern M2C_UNK func_020572f4;

void func_020572b4(void *arg0) {
    func_02054adc(4, &func_020572f4);
    func_02052420(M2C_FIELD(arg0, s16 *, 0x10));
    *(u16 *) 0x04000004 |= 0x20;
    _Z24EnableSpecificInterruptsj(4);
}
