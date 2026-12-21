#include "m2c.h"

M2C_UNK _ZN12RenderObject16unkfunc_020836c0Ev();    /* extern */
M2C_UNK func_02003bfc();                            /* extern */
M2C_UNK func_0202ca5c();                            /* extern */
M2C_UNK func_0202cad4();                            /* extern */
M2C_UNK func_0202cb08(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_0203ab68(s32, s32);                    /* extern */
M2C_UNK func_0203b380(s32);                         /* extern */
M2C_UNK func_0209a4cc(s32, M2C_UNK);                /* extern */
extern M2C_UNK data_020e3a48;
extern s32 data_021ab924;
extern s32 data_021ab928;

void func_0209a00c(void *arg0, M2C_UNK arg1) {
    func_02003bfc();
    _ZN12RenderObject16unkfunc_020836c0Ev();
    func_0202ca5c();
    func_0202cad4();
    func_0202cb08(&data_020e3a48, 0);
    func_0203ab68(data_021ab928, data_021ab924 + 0x784);
    func_0209a4cc(M2C_FIELD(arg0, s32 *, 8), arg1);
    func_0203b380(data_021ab928);
}
