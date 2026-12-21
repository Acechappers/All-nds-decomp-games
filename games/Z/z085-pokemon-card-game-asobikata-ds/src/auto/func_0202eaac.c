#include "m2c.h"

M2C_UNK func_0202f5fc(void *, void *);              /* extern */
M2C_UNK func_02052af4();                            /* extern */

void func_0202eaac(void *arg0) {
    func_02052af4();
    func_0202f5fc(arg0, arg0 + 0x204);
    func_0202f5fc(arg0, arg0 + 0x25C);
    M2C_FIELD(arg0, s32 *, 0x200) = 0;
}
