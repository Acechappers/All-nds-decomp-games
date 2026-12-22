/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0200e9e0 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0200e9e0.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02042a68[];
extern void func_020103c0(void);
void func_0200e9e0(u32 a0) {
    u32 *p;

    a0 &= 1;
    p  = *(u32 **) (data_02042a68 + 0x10);
    *p = (*p & ~1) | a0;
    p  = *(u32 **) (data_02042a68 + 0x10);
    *p &= ~4;
    p = *(u32 **) (data_02042a68 + 0x10);
    *p &= ~8;
    p = *(u32 **) (data_02042a68 + 0x10);
    *p &= ~0x10;
    *(u16 *) (*(u8 **) (data_02042a68 + 0x10) + 0xe) = 0;
    {
        u8 *e              = *(u8 **) (data_02042a68 + 0x10);
        *(u16 *) (e + 0xc) = *(u16 *) (e + 0xe);
    }
    *(u8 *) (*(u8 **) (data_02042a68 + 0x10) + 0xa) = 5;
    func_020103c0();
    *(u8 *) (*(u8 **) (data_02042a68 + 0x10) + 0xb)    = 0x24;
    *(u32 *) (*(u8 **) (data_02042a68 + 0x10) + 0x13c) = 0;
    *(u16 *) (*(u8 **) (data_02042a68 + 0x10) + 0x140) = 7;
    *(u16 *) (*(u8 **) (data_02042a68 + 0x10) + 0x142) = 0;
}
