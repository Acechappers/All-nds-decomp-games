/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02015304 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02015304.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02042a68[];
extern void func_02015368(void);
void func_02015304(void) {
    func_02015368();
    *(u32 *) (*(u8 **) (data_02042a68 + 0x14)) |= 8;
    *(u16 *) (*(u8 **) (data_02042a68 + 0x14) + 0x18) = 1;
    *(u16 *) (*(u8 **) (data_02042a68 + 0x14) + 0x12) = 1;
    *(u16 *) (*(u8 **) (data_02042a68 + 0x14) + 0x10) = *(u16 *) (*(u8 **) (data_02042a68 + 0x14) + 0x12);
    *(volatile u16 *) 0x04000204 &= ~0x8000;
}
