/* compiler: 1.2/sp2p3  */
/* func_02013f80 from goldeneye-rogue-agent/src/donor/func_02013f80.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02013fb4();
extern s32 func_02014000();
extern s32 func_0201408c();
extern M2C_UNK func_02014094(s32);
void func_02013f80(void *arg0) {
    (*(s32 *) ((s8 *) (arg0) + (0))) = func_02014000();
    (*(s32 *) ((s8 *) (arg0) + (4))) = func_02013fb4();
    (*(s32 *) ((s8 *) (arg0) + (8))) = func_0201408c();
    func_02014094(0x02600029);
}
