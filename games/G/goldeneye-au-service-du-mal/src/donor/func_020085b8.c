/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_0200549c();
extern void func_020085b8();
extern u32 data_020bf440;
extern u32 data_020bf458;
extern u32 data_020bf454;
extern s32 data_020bf450;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_020b59b4[16];
void func_020085b8() {
    u32 temp      = func_0200549c();
    data_020bf450 = (s32) temp;
    data_020bf440 = (u32) (data_020b59b4[temp].blk1 << 0xC);
    data_020bf454 = (u32) (data_020b59b4[temp].blk2 << 0xC);
    data_020bf458 = (u32) (data_020b59b4[temp].szBlk1 << 0xC);
}
