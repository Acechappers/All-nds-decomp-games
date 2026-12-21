#include "m2c.h"

M2C_UNK _ZN12RenderObject16unkfunc_020836a8Ev();    /* extern */
M2C_UNK _ZN12RenderObject16unkfunc_020836c0Ev();    /* extern */
M2C_UNK func_02003bfc();                            /* extern */
M2C_UNK func_020251a4(M2C_UNK);                     /* extern */
M2C_UNK func_02025234(M2C_UNK);                     /* extern */
M2C_UNK func_0202ca5c();                            /* extern */
M2C_UNK func_0202cad4();                            /* extern */
M2C_UNK func_0202cb08(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK data_020afec8;

void func_020254a4(M2C_UNK arg0) {
    func_02003bfc();
    _ZN12RenderObject16unkfunc_020836c0Ev();
    func_0202ca5c();
    func_0202cad4();
    _ZN12RenderObject16unkfunc_020836a8Ev();
    func_0202cb08(&data_020afec8, 0x1F);
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0)    = 2;
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0xC)  = 0;
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0x14) = 0;
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0x30) = 0;
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0x30) = 0;
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0x30) = -0x64000;
    func_020251a4(arg0);
    func_02025234(arg0);
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0)    = 2;
    M2C_FIELD((void *) 0x04000440, volatile s32 *, 0x10) = 0;
}
