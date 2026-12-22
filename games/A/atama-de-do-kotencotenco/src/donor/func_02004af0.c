/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02001a60();
extern void func_02004af0();
extern u32 data_020352c4;
extern u32 data_020352dc;
extern u32 data_020352d8;
extern s32 data_020352d4;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_020336a8[16];
void func_02004af0() {
    u32 temp      = func_02001a60();
    data_020352d4 = (s32) temp;
    data_020352c4 = (u32) (data_020336a8[temp].blk1 << 0xC);
    data_020352d8 = (u32) (data_020336a8[temp].blk2 << 0xC);
    data_020352dc = (u32) (data_020336a8[temp].szBlk1 << 0xC);
}
