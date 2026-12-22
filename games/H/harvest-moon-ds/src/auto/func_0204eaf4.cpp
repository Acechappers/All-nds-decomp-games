#include "m2c.h"

class VC0 {
public:
    virtual void d0();
    virtual void d1();
    virtual M2C_UNK v2();
};

extern "C" {

M2C_UNK func_02051b9c();                            /* extern */
M2C_UNK func_0212d7e8(M2C_UNK *, M2C_UNK, M2C_UNK, s8 *, s32); /* extern */
M2C_UNK func_0212eb80(s8 *);                      /* extern */
extern M2C_UNK data_022c4ccc;

void func_0204eaf4(s8 *arg0) {
    func_02051b9c();
    M2C_FIELD(&data_022c4ccc, s32 *, 0x670) = (s32) M2C_FIELD(&data_022c4ccc, s32 *, 0x660);
    M2C_FIELD(&data_022c4ccc, s32 *, 0x674) = (s32) M2C_FIELD(&data_022c4ccc, s32 *, 0x664);
    M2C_FIELD(&data_022c4ccc, s32 *, 0x678) = (s32) M2C_FIELD(&data_022c4ccc, s32 *, 0x668);
    M2C_FIELD(&data_022c4ccc, s32 *, 0x67C) = (s32) M2C_FIELD(&data_022c4ccc, s32 *, 0x66C);
    M2C_FIELD(&data_022c4ccc, s32 *, 0x660) = -0xC800;
    M2C_FIELD(&data_022c4ccc, s32 *, 0x664) = -0x3200;
    M2C_FIELD(&data_022c4ccc, s32 *, 0x668) = 0x1C800;
    M2C_FIELD(&data_022c4ccc, s32 *, 0x66C) = 0xF200;
    ((VC0 *) ((s8 *) (arg0) + 0x1E44))->v2();
    M2C_FIELD(&data_022c4ccc, s32 *, 0x660) = (s32) M2C_FIELD(&data_022c4ccc, s32 *, 0x670);
    M2C_FIELD(&data_022c4ccc, s32 *, 0x664) = (s32) M2C_FIELD(&data_022c4ccc, s32 *, 0x674);
    M2C_FIELD(&data_022c4ccc, s32 *, 0x668) = (s32) M2C_FIELD(&data_022c4ccc, s32 *, 0x678);
    M2C_FIELD(&data_022c4ccc, s32 *, 0x66C) = (s32) M2C_FIELD(&data_022c4ccc, s32 *, 0x67C);
    if (M2C_FIELD(arg0, u8 *, 0x1EC4) == 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x1E94) != 0) {
        func_0212eb80(arg0 + 0x1E94);
    }
    M2C_FIELD(arg0, u16 *, 0x1EC2) = (u16) (M2C_FIELD(arg0, u16 *, 0x1EC2) + 1);
    if (!(M2C_FIELD(arg0, u16 *, 0x1EC2) & 1)) {
        return;
    }
    func_0212d7e8(&data_022c4ccc, 0, 0, arg0 + 0x1E84, 0);
}
}
