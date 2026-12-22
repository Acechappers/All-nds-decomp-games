/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk02d15c_Unk_02d91c from https://github.com/watamelonman/smtsj-decomp src/game/unit_0202d15c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
extern u8 *func_0205b32c(void);
extern void func_0205c260(u32 arg0, u32 arg1);
void func_0205c260(u32 arg0, u32 arg1) {
    u32 *v1;
    v1    = (u32 *) func_0205b32c();
    *v1   = arg1;
    v1[1] = arg0;
}
