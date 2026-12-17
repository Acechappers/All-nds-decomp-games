/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020ae420 from goldeneye-rogue-agent/src/donor/func_020ae420.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020e2324[];
extern void func_020ae968(int arg0);
void func_020ae968(int arg0) {
    if (*data_020e2324 == 0) {
        *data_020e2324 = arg0;
    }
}
