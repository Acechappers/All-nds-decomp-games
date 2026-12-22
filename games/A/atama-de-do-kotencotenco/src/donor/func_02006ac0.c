/* compiler: 1.2/sp2p3  */
/* func_02009b44 from code-lyoko/src/auto/func_02009b44.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02005fcc();
extern void *func_0200661c(void *);
void func_02006ac0(void *arg0) {
    void *temp_r0;

    if ((*(s32 *) ((s8 *) (arg0) + (0x88))) == 0) {
        return;
    }
    do {
        temp_r0                               = func_0200661c(arg0 + 0x88);
        (*(s32 *) ((s8 *) (temp_r0) + (0xC))) = 0;
        (*(s32 *) ((s8 *) (temp_r0) + (8)))   = 0;
        func_02005fcc();
    } while ((*(s32 *) ((s8 *) (arg0) + (0x88))) != 0);
}
