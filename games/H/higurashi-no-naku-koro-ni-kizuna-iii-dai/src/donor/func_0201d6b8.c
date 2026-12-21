/* compiler: 2.0/sp1p5  */
/* ShutdownStrm from blue-dragon-awakened-shadow/src/auto/ShutdownStrm.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02020b78(M2C_UNK *, void *);
extern M2C_UNK func_0201c880(s32);
extern M2C_UNK data_02101e48;
void func_0201d6b8(void *arg0) {
    func_0201c880((*(s32 *) ((s8 *) (arg0) + (0x40))));
    func_02020b78(&data_02101e48, arg0);
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) & ~1);
}
