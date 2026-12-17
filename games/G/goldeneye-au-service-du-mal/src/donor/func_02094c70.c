/* compiler: 1.2/sp2p3  */
/* func_020947e0 from goldeneye-rogue-agent/src/auto/func_020947e0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
extern s32 data_020df3dc;
void func_02094c70(void *arg0) {
    if ((*(u16 *) ((s8 *) (arg0) + (2))) != 0) {
        data_020df3dc = 0xA;
        return;
    }
    data_020df3dc = 0;
}
