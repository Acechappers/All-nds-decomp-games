/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02019620 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02019620.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02045668[];
extern u8 data_02045ba8[];
extern u8 data_020460e8[];
u8 *func_02019620(u32 a0) {
    switch (a0) {
        case 1:
            return data_02045668;
        case 2:
            return data_02045ba8;
        case 3:
            return data_020460e8;
    }
    return 0;
}
