/* compiler: 1.2/sp2p3  */
/* func_02032bcc from children-of-mana/src/auto/func_02032bcc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void **data_020d0e30;
void func_02050e4c(void) {
    if (data_020d0e30 == ((void *) 0)) {
        return;
    }
    if (data_020d0e30 != ((void *) 0)) {
        (*(M2C_UNK(**)())((s8 *) (*data_020d0e30) + (4)))(data_020d0e30);
    }
    data_020d0e30 = ((void *) 0);
}
