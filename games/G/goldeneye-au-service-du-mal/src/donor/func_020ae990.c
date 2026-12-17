/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020ae448 from goldeneye-rogue-agent/src/donor/func_020ae448.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020e2324;
u32 func_020ae990(void) {
    u32 p = data_020e2324;
    if (p != 0) {
        return *(u32 *) (p + 4);
    }
    return 0;
}
