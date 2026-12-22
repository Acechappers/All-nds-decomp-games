/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_020197dc from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_020197dc.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u32 data_02042360;
extern u32 data_02042358;
extern u32 data_02042364;
extern u16 data_02042354;
extern u8 data_02046b34[];
extern u16 func_0201a04c(void);
void func_020197dc(void) {
    u16 v;

    func_0201a04c();
    if (data_02042360 > (u32) data_02046b34) {
        data_02042360 -= 0x18;
        data_02042358 -= 0x18;
        data_02042364 -= 4;
    }
    if (data_02042354 == 0xfffe) {
        return;
    }
    v = func_0201a04c();
    if (data_02042354 > v) {
        data_02042354 = 0xfffe;
    }
}
