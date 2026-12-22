/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02015368 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02015368.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_02042a68[];
typedef struct {
    u32 b : 1;
} F;
extern void func_020175dc(void);
void func_02015368(void) {
    if (((F *) *(u8 **) (data_02042a68 + 0x14))->b) {
        return;
    }
    func_020175dc();
    *(u32 *) (*(u8 **) (data_02042a68 + 0x14)) = (*(u32 *) (*(u8 **) (data_02042a68 + 0x14)) & ~1) | 1;
    *(u32 *) (*(u8 **) (data_02042a68 + 0x14)) &= ~2;
    *(u32 *) (*(u8 **) (data_02042a68 + 0x14)) &= ~8;
    *(u32 *) (*(u8 **) (data_02042a68 + 0x14)) &= ~0x10;
}
