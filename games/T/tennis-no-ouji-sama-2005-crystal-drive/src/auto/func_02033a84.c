/* compiler: 1.2/sp2p3 */
/* func_02033a84 from goldeneye-rogue-agent/src/donor/func_02033a84.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02033bc0();
extern s32 func_02033c0c();
extern s32 func_02033c98();
extern M2C_UNK func_02033ca0(s32);
void func_02033a84(void *arg0) {
    (*(s32 *) ((s8 *) (arg0) + (0))) = func_02033c0c();
    (*(s32 *) ((s8 *) (arg0) + (4))) = func_02033bc0();
    (*(s32 *) ((s8 *) (arg0) + (8))) = func_02033c98();
    func_02033ca0(0x02600029);
}
