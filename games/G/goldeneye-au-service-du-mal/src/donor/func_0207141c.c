/* compiler: 1.2/sp2p3  */
/* func_02071278 from goldeneye-rogue-agent/src/auto/func_02071278.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020adf8c(M2C_UNK, M2C_UNK);
extern void *data_020bc828;
extern u16 data_020c30cc;
extern s32 data_020ddba8;
s32 func_0207141c(s32 arg0, s32 arg1) {
    if ((arg1 == 0x54) || (data_020c30cc & 9)) {
        func_020adf8c(7, 2);
        (*(s32 *) ((s8 *) (data_020bc828) + (4)))    = 3;
        (*(s32 *) ((s8 *) (data_020bc828) + (8)))    = 4;
        (*(s32 *) ((s8 *) (data_020bc828) + (0x10))) = 0xF;
        data_020ddba8                                = 0xF0039EC1;
    }
    return 0;
}
