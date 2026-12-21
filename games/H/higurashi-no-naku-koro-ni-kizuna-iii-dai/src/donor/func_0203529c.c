/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02125e68 from https://github.com/persecom/radiant-historia-decomp src/auto/main_021251A0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned int u32;
extern u8 data_021092c8[];
extern void func_0203529c(u32, u32);
extern u8 data_02109484[];
extern char data_020e26e0[];
extern void func_02010a60(void *, const char *, u32, u32);
void func_0203529c(u32 arg0, u32 arg1) {
    func_02010a60(data_02109484, data_020e26e0, arg0, arg1);
    (*(void (**)(void *))((u8 *) data_021092c8 + 0x1fc))(data_02109484);
}
