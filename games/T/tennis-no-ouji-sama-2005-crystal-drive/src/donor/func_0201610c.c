/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0201610c from https://github.com/RyonaEc/Tennis-no-Ouji-sama-2005-Crystal-Drive-Decompilation src/arm9/func_0201610c.c
 * (license: MIT), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
extern u8 data_02042b40[];
extern u8 data_02042b44[];
extern u8 data_02042ae8[];
extern void func_02026564(u8 *);
extern void func_020269d0(u8 *, u8 *, u32);
extern u32 func_02015574(void);
void func_0201610c(void) {
    u8 buf[0x54];

    func_02026564(buf);
    *(u16 *) (data_02042b40 + 2) = *(u16 *) (buf + 0x18);
    func_020269d0(buf + 4, data_02042b44, 0x14);
    *(u16 *) data_02042b40 = *(u16 *) data_02042ae8 & 7;
    if (func_02015574() != 0) {
        *(u16 *) data_02042b40 = *(u16 *) data_02042b40 | 0x4000;
    }
}
