#include "m2c.h"

M2C_UNK func_02017c04(M2C_UNK);                     /* extern */
M2C_UNK func_02017c54(M2C_UNK);                     /* extern */
M2C_UNK func_02017e48();                            /* extern */
M2C_UNK func_0203ff54(M2C_UNK);                     /* extern */
M2C_UNK func_0203ffd0(M2C_UNK);                     /* extern */
M2C_UNK func_0204fab0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020b7e20;
extern M2C_UNK data_020bf178;

void func_02016f34(void) {
    func_0203ffd0(0x180);
    func_0203ff54(8);
    M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) =
        (s32) ((M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) & 0xFFCFFFEF) | 0x200010);
    M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) =
        (s32) ((M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) & ~0x1F00) | 0x1600);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 8) = (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 8) & ~3) | 3);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xA) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xA) & ~3) | 2);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xC) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xC) & ~3) | 1);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xE) = (u16) (M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xE) & ~3);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xA) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xA) & 0x43) | 0x80);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xC) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xC) & 0x43) | 0x100);
    M2C_FIELD(&data_020b7e20, volatile s16 *, 0x2A) = 0x3000;
    M2C_FIELD(&data_020b7e20, volatile s16 *, 0x2C) = 0x1020;
    func_0204fab0(&data_020bf178, 0, 0x40);
    func_02017e48();
    func_02017c04(1);
    func_02017c54(2);
}
