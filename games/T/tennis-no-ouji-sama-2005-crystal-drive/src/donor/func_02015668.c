/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02015668 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02015668.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
extern u32 func_0201745c(void);
typedef struct {
    u32 on : 1;
} F;
u32 func_02015668(void) {
    if (((F *) *(u32 *) (data_02042a68 + 0x14))->on) {
        if (func_0201745c() != 0) {
            return *(u32 *) (*(u32 *) (data_02042a68 + 0x14) + 4) + 1;
        }
    }
    return 0;
}
