#include "m2c.h"

M2C_UNK func_02055a40(void *, s32);                 /* extern */
void *func_0208cfa0();                              /* extern */

s32 func_0208cfb0(void) {
    void *temp_r0;

    temp_r0 = func_0208cfa0();
    func_02055a40(temp_r0, *M2C_FIELD(temp_r0, s32 **, 0x25C));
    return 2;
}
