/* compiler: 1.2/sp2p3  */
/* func_02038fec from goldeneye-rogue-agent/src/donor/func_02038fec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02037a54();
void func_02038fd4(void *arg0) {
    if ((*(s32 *) ((s8 *) (arg0) + (0x2C))) == 0) {
        return;
    }
    func_02037a54();
    (*(s32 *) ((s8 *) (arg0) + (0x2C))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x30))) = 0;
}
