/* compiler: 2.0/sp1p5  */
/* FS_SetDefaultDMA from heroes-of-mana/src/auto/FS_SetDefaultDMA.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK data_020e7e84;
extern M2C_UNK data_020e7e9c;
extern M2C_UNK func_0205750c();
extern void func_02057520(s32 arg0);
extern s32 func_02050d28(void *arc);
extern void func_02050dc4(void *arc);
u32 func_02051630(u32 dma) {
    s32 saved;
    s32 old;
    s32 suspended;

    saved                                        = func_0205750c();
    old                                          = (*(s32 *) ((s8 *) (&data_020e7e84) + (0x4)));
    suspended                                    = func_02050d28(&data_020e7e9c);
    (*(s32 *) ((s8 *) (&data_020e7e84) + (0x4))) = dma;
    if (suspended != 0) {
        func_02050dc4(&data_020e7e9c);
    }
    func_02057520(saved);
    return old;
}
