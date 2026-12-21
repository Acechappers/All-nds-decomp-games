#include "m2c.h"

void *func_02068180();                              /* extern */
M2C_UNK func_02068c7c(void *);                      /* extern */
M2C_UNK func_0207043c(s32);                         /* extern */

void func_020043cc(void) {
    void *temp_r0;

    temp_r0 = func_02068180();
    func_0207043c(M2C_FIELD(temp_r0, s32 *, 0x68));
    func_02068c7c(temp_r0);
}
