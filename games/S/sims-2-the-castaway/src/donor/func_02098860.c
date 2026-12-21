/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_ov002_0220a530 from https://github.com/banatic/acww-decomp src/ov002/func_ov002_0220a530.c (license: CC0-1.0), reused
 * by tools/donor_match.py */
extern int func_02099124(void *p);
struct UnkStruct_0220a530 {
    char pad_00[0xc];
    int unk_0C;
};
int func_02098860(struct UnkStruct_0220a530 *p) {
    int r = func_02099124(p);
    return p->unk_0C + r;
}
