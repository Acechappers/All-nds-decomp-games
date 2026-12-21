#include "m2c.h"

M2C_UNK func_02004fd0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_02005410();                            /* extern */
M2C_UNK func_02005620();                            /* extern */
M2C_UNK func_0200eec8();                            /* extern */
M2C_UNK func_020143b0(M2C_UNK);                     /* extern */
M2C_UNK func_020184e0();                            /* extern */
M2C_UNK func_0201b8f4(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0201c0e4();                            /* extern */
M2C_UNK func_0201f8cc(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_0201f918(M2C_UNK);                     /* extern */
s32 func_02038864(u8, u8);                          /* extern */
void *func_02038884();                              /* extern */
extern M2C_UNK data_020a2d78;
extern M2C_UNK data_020b0e70;
extern M2C_UNK func_02005b70;

void func_02005c40(void) {
    void *temp_r0;

    func_0201b8f4(1, 1, 0);
    func_020143b0(0);
    func_02004fd0(2, 3);
    func_0201f918(0);
    func_0201c0e4();
    func_020184e0();
    temp_r0                               = func_02038884();
    M2C_FIELD(&data_020a2d78, void **, 4) = temp_r0;
    M2C_FIELD(&data_020a2d78, s32 *, 0)   = func_02038864(M2C_FIELD(temp_r0, u8 *, 0), M2C_FIELD(temp_r0, u8 *, 1));
    func_02005620();
    func_02005410();
    func_0200eec8();
    func_0201f8cc(0x1006D4, &func_02005b70, 0, -1);
    M2C_FIELD(&data_020b0e70, s32 *, 0x18) = 0xD;
}
