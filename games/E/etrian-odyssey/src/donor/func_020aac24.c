/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk06ae94_Unk_06ae94 from https://github.com/watamelonman/smtsj-decomp src/game/unit_0206ae94.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
extern u32 data_020e4604[];
extern void func_0201a00c(void);
extern void func_020aac24(u32 arg0);
void func_020aac24(u32 arg0) {
    if ((*data_020e4604 & arg0) == 0) {
        return;
    }
    func_0201a00c();
}
