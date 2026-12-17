/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
/* func_020325a0 from goldeneye-rogue-agent/src/auto/func_020325a0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void **data_020c3fbc;
void func_02032588(void) {
    if (data_020c3fbc == ((void *) 0)) {
        return;
    }
    do {
        if (data_020c3fbc != ((void *) 0)) {
            (*(M2C_UNK(**)())((s8 *) (*data_020c3fbc) + (0xC)))(data_020c3fbc);
        }
    } while (data_020c3fbc != ((void *) 0));
}
