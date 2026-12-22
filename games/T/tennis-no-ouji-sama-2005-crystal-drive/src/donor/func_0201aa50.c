/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201aa50 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0201aa50.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_020475c4[];
u32 func_0201aa50(void) {
    if (*(u32 *) ((u8 *) (*(u32 *) ((u8 *) (*(u32 *) (data_020475c4)))) + 20) == 0x0) {
        *(u32 *) ((u8 *) (0x4000440)) = 0x0;
        *(u32 *) ((u8 *) (0x4000448)) = 0x1;
        *(u32 *) ((u8 *) (0x4000440)) = 0x1;
    }
    *(u32 *) (data_020475c4) = 0x0;
    return (u32) data_020475c4;
}
