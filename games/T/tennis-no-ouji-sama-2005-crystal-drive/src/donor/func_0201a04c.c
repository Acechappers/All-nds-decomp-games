/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201a04c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0201a04c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02042360[];
extern u8 data_02046b34[];
u16 func_0201a04c(void) {
    return ((u32) (*(u8 **) data_02042360) - (u32) data_02046b34) / 24;
}
