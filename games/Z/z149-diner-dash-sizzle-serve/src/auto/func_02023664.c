#include "m2c.h"
extern u8 data_020d1820[];
extern void func_02044d0c(u8 *);
extern void func_02022490(s32);
extern s32 func_02023724(s32);
extern void func_020224f4(s32);
typedef volatile u32 vu32;
static inline u32 OS_GetVBlankCount(void) {
    return *(vu32 *) 0x27FFC3C;
}
s32 func_02023664(void) {
    u16 mac[3];
    s32 r;
    func_02044d0c((u8 *) mac);
    *(u32 *) (data_020d1820 + 0x14) = (u32) (mac[0] + OS_GetVBlankCount() + mac[1] + mac[2]) * 69069 + 12345;
    *(u16 *) (data_020d1820 + 12)   = 0;
    *(u16 *) (data_020d1820 + 2)    = 0x65;
    func_02022490(3);
    r = func_02023724(1);
    if (r == 0x18) {
        func_020224f4(0x18);
        func_02022490(9);
        return 0;
    }
    if (r == 2) {
        return 1;
    }
    func_020224f4(r);
    func_02022490(9);
    return 0;
}
