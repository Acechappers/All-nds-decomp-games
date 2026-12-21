#include "m2c.h"

M2C_UNK func_02017c04(M2C_UNK);                     /* extern */
M2C_UNK func_02017c54(M2C_UNK);                     /* extern */
M2C_UNK func_0203fa98(M2C_UNK);                     /* extern */
M2C_UNK func_0204fab0(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020b7e20;
extern M2C_UNK data_020bf178;

void func_02017258(void) {
    func_0203fa98(0);
    M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) =
        (s32) ((M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) & 0xFFCFFFEF) | 0x200010);
    M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) =
        (s32) ((M2C_FIELD((void *) 0x04001000, volatile s32 *, 0) & ~0x1F00) | 0x1B00);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 8) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 8) & 0x43) | 0x88);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xA) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xA) & 0x43) | 0x180);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xC) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xC) & 0x43) | 0x284);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xE) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xE) & 0x43) | 0x304);
    M2C_FIELD(&data_020b7e20, volatile s16 *, 0x28)   = 0x1000;
    M2C_FIELD(&data_020b7e20, volatile s16 *, 0x2A)   = 0x2000;
    M2C_FIELD(&data_020b7e20, volatile s16 *, 0x2C)   = 0;
    M2C_FIELD(&data_020b7e20, volatile s16 *, 0x2E)   = 0x3000;
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 8) = (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 8) & ~3) | 2);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xA) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xA) & ~3) | 1);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xC) =
        (u16) ((M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xC) & ~3) | 3);
    M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xE) = (u16) (M2C_FIELD((void *) 0x04001000, volatile u16 *, 0xE) & ~3);
    func_0204fab0(&data_020bf178, 0, 0x40);
    func_02017c04(0);
    func_02017c04(1);
    func_02017c04(2);
    func_02017c54(3);
}
