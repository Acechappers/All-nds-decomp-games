#include "m2c.h"

M2C_UNK func_02017c04(M2C_UNK);                     /* extern */
M2C_UNK func_02017c54(M2C_UNK);                     /* extern */
M2C_UNK func_02017e48();                            /* extern */
M2C_UNK func_0203fa98(M2C_UNK);                     /* extern */
s32 func_0203fbcc();                                /* extern */
M2C_UNK func_0203ffd0(M2C_UNK);                     /* extern */
M2C_UNK *func_02040e20();                           /* extern */
M2C_UNK func_0204fab0(M2C_UNK *, M2C_UNK, s32);     /* extern */
extern M2C_UNK data_020b7e20;
extern M2C_UNK data_020bf178;

void func_02017370(void) {
    s32 temp_r4;

    func_0203fa98(0);
    func_0203ffd0(0x180);
    M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) =
        (s32) ((M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) & 0xFFCFFFEF) | 0x200010);
    M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) =
        (s32) ((M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) & ~0x1F00) | 0x1700);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 8) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 8) & 0x43) | 0x88);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xA) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xA) & 0x43) | 0x284);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xC) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xC) & 0x43) | 0x104);
    M2C_FIELD(&data_020b7e20, volatile s16 *, 0x2C) = 0;
    M2C_FIELD(&data_020b7e20, volatile s16 *, 0x2A) = 0x2000;
    M2C_FIELD(&data_020b7e20, volatile s16 *, 0x28) = 0;
    temp_r4                                         = func_0203fbcc();
    func_0204fab0(func_02040e20(), 0, temp_r4);
    M2C_FIELD((void *) 0x04001008, volatile u16 *, 0) = (u16) ((M2C_FIELD((void *) 0x04001008, volatile u16 *, 0) & ~3) | 2);
    M2C_FIELD((void *) 0x04001008, volatile u16 *, 2) = (u16) ((M2C_FIELD((void *) 0x04001008, volatile u16 *, 2) & ~3) | 1);
    M2C_FIELD((void *) 0x04001008, volatile u16 *, 4) = (u16) (M2C_FIELD((void *) 0x04001008, volatile u16 *, 4) & ~3);
    func_0204fab0(&data_020bf178, 0, 0x40);
    func_02017e48();
    func_02017c04(0);
    func_02017c04(1);
    func_02017c54(2);
}
