#include "m2c.h"

M2C_UNK func_020052d0(void *);                      /* extern */
M2C_UNK func_020052d4(void *);                      /* extern */
M2C_UNK func_0200d128(M2C_UNK **);                  /* extern */
M2C_UNK func_020c8b34(M2C_UNK **);                  /* extern */
extern M2C_UNK data_0217ef4c;

M2C_UNK **func_02016d44(M2C_UNK **arg0) {
    *arg0 = &data_0217ef4c;
    *(u16 *) 0x04000304 |= 0x8000;
    func_020052d0((s8 *) arg0 + 0x1F0C);
    func_020052d4((s8 *) arg0 + 0x1F00);
    func_0200d128(arg0);
    func_020c8b34(arg0);
    return arg0;
}
