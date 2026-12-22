/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02008c44 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02008c44.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct {
    u32 b : 1;
} BF;
extern u8 data_02042a68[];
u32 func_02008c44(void) {
    return ((BF *) (*(u8 **) (data_02042a68 + 0x10)))->b;
}
