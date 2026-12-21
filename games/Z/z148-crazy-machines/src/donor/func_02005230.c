/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02007a2c from https://github.com/persecom/radiant-historia-decomp src/auto/main_02007904.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
extern u16 data_02105b18;
extern void func_02004ffc(s32);
extern void func_02003288(u32);
void func_02005230(void) {
    u8 *p = (u8 *) &data_02105b18;
    if (*(u16 *) p == 0) {
        *(u16 *) p = 1;
        func_02004ffc(1);
        *(u32 *) (p + 4) = 0;
        *(u32 *) (p + 8) = 0;
        func_02003288(0x10);
    }
}
extern u16 data_02105b18;
