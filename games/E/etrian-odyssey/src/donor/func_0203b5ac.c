/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* Unk0bd5f0_Unk_0bd614 from https://github.com/watamelonman/smtsj-decomp src/game/unit_020bd5f0.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef unsigned char u8;
extern u8 data_020c1d04[];
extern int func_02017470();
u32 func_0203b5ac(int arg0) {
    func_02017470(*(u32 *) (((int) data_020c1d04) + arg0 * 4));
    return 0;
}
