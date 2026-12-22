/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_02002630();
extern void func_02004390();
extern u32 data_020e5324;
extern u32 data_020e5338;
extern u32 data_020e5334;
extern s32 data_020e5330;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_020bf408[16];
void func_02004390() {
    u32 temp      = func_02002630();
    data_020e5330 = (s32) temp;
    data_020e5324 = (u32) (data_020bf408[temp].blk1 << 0xC);
    data_020e5334 = (u32) (data_020bf408[temp].blk2 << 0xC);
    data_020e5338 = (u32) (data_020bf408[temp].szBlk1 << 0xC);
}
