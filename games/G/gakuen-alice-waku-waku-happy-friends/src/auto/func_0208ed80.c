#include "m2c.h"

M2C_UNK func_0208ee00(void *);                      /* extern */
M2C_UNK func_0208f160(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208f170(void *, s32);                 /* extern */
M2C_UNK func_0208f394(void *, s32);                 /* extern */
M2C_UNK func_0208f574(void *, s32);                 /* extern */
M2C_UNK func_0208f740(void *, s32);                 /* extern */
M2C_UNK func_0208f90c(void *, s32);                 /* extern */
M2C_UNK func_0208fb88();                            /* extern */
M2C_UNK func_0208fc50(void *);                      /* extern */
M2C_UNK func_0208fc98(void *);                      /* extern */
M2C_UNK func_0208fe2c(void *);                      /* extern */

void func_0208ed80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 4) = arg1;
    func_0208fb88();
    func_0208fc50(arg0);
    func_0208fc98(arg0);
    func_0208fe2c(arg0);
    func_0208ee00(arg0);
    func_0208f170(arg0, arg1);
    func_0208f394(arg0, arg1);
    func_0208f574(arg0, arg1);
    func_0208f740(arg0, arg1);
    func_0208f90c(arg0, arg1);
    func_0208f160(arg0, 0);
}
