#include "m2c.h"

M2C_UNK func_020052d0(void *);                      /* extern */
M2C_UNK func_020052d4(void *);                      /* extern */
M2C_UNK func_020213d0();                            /* extern */
extern M2C_UNK data_0217c628;

M2C_UNK **func_02004560(M2C_UNK **arg0) {
    *arg0 = &data_0217c628;
    func_020213d0();
    func_020052d0((s8 *) arg0 + 0x18);
    func_020052d4((s8 *) arg0 + 0xC);
    return arg0;
}
