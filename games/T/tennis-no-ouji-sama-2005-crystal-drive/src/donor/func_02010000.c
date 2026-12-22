/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02010000 from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_02010000.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_0203d06c[];
extern u8 data_02042a68[];
extern u32 func_0200fb38(void);
extern void func_0200fb20(u32);
extern void func_02012454(u32, u32);
void func_02010000(u32 a0) {
    u8 *d;
    u32 v;

    if ((*(u8 *) (data_0203d06c + a0 * 0x18) & 4) != 0) {
        a0 = a0 - 1;
    }
    d                       = *(u8 **) (*(u8 **) (data_02042a68 + 0x10) + 0x154);
    *(u8 *) (d + a0 + 0x14) = 0;
    switch (a0) {
        case 0x3a:
            v = func_0200fb38();
            func_0200fb20((u16) (v & ~8));
            func_02012454(4, 0);
            func_02012454(3, 0);
            break;
        case 0x3b:
            func_02012454(6, 0);
            func_02012454(5, 0);
            break;
    }
}
