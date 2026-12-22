/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_0202081c();
extern void func_020245f4();
extern u32 data_02048cb0;
extern u32 data_02048cc8;
extern u32 data_02048cc4;
extern s32 data_02048cc0;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_02041a18[16];
void func_020245f4() {
    u32 temp      = func_0202081c();
    data_02048cc0 = (s32) temp;
    data_02048cb0 = (u32) (data_02041a18[temp].blk1 << 0xC);
    data_02048cc4 = (u32) (data_02041a18[temp].blk2 << 0xC);
    data_02048cc8 = (u32) (data_02041a18[temp].szBlk1 << 0xC);
}
