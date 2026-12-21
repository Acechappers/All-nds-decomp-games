#include "m2c.h"

M2C_UNK func_0204a4fc(s32);                         /* extern */
M2C_UNK func_0204a578(s32, M2C_UNK);                /* extern */
M2C_UNK func_0205cff4(void *);                      /* extern */
M2C_UNK func_0205e698(void *, M2C_UNK);             /* extern */

void func_0205ceb0(void *arg0) {
    func_0205e698(arg0, 1);
    func_0204a4fc(M2C_FIELD(arg0, s32 *, 0xF4));
    func_0204a578(M2C_FIELD(arg0, s32 *, 0xF4), 0);
    func_0205cff4(arg0);
}
