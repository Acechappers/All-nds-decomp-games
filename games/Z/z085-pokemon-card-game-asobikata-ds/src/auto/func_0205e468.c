#include "m2c.h"

void *func_0206a254();                              /* extern */
M2C_UNK func_0206a654(void *, s16);                 /* extern */

void func_0205e468(void) {
    void *temp_r0;

    temp_r0 = func_0206a254();
    func_0206a654(temp_r0, M2C_FIELD(temp_r0, s16 *, 0x16));
}
