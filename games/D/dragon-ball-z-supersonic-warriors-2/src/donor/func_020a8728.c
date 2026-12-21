/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_0214c6a8 from https://github.com/RonyxDumb/mkds src/arm9/0214c6a8_func_0214c6a8.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef signed long s32;
extern u32 func_020a53c4();
extern void func_020a8728();
extern u32 data_020dad4c;
extern u32 data_020dad64;
extern u32 data_020dad60;
extern s32 data_020dad5c;
extern const struct {
    u16 blk1;
    u16 blk2;
    u16 szBlk1;
} data_020ccc90[16];
void func_020a8728() {
    u32 temp      = func_020a53c4();
    data_020dad5c = (s32) temp;
    data_020dad4c = (u32) (data_020ccc90[temp].blk1 << 0xC);
    data_020dad60 = (u32) (data_020ccc90[temp].blk2 << 0xC);
    data_020dad64 = (u32) (data_020ccc90[temp].szBlk1 << 0xC);
}
