/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02078194();
extern void func_020793d4();
extern u32 data_020c569c;
extern u32 data_020c56b0;
extern u32 data_020c56ac;
extern s32 data_020c56a8;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_020b329c[16];
void func_020793d4() {
    u32 temp      = func_02078194();
    data_020c56a8 = (s32) temp;
    data_020c569c = (u32) (data_020b329c[temp].blk1 << 0xC);
    data_020c56ac = (u32) (data_020b329c[temp].blk2 << 0xC);
    data_020c56b0 = (u32) (data_020b329c[temp].szBlk1 << 0xC);
}
