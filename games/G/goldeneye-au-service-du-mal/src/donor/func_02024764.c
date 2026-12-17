/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
/* func_02024764 from goldeneye-rogue-agent/src/auto/func_02024764.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void **data_020c3020;
void func_02024764(void) {
    if (data_020c3020 == ((void *) 0)) {
        return;
    }
    do {
        if (data_020c3020 != ((void *) 0)) {
            (*(M2C_UNK(**)())((s8 *) (*data_020c3020) + (4)))(data_020c3020);
        }
    } while (data_020c3020 != ((void *) 0));
}
