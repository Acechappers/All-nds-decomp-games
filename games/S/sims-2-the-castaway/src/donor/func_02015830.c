/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* pvz_020469c4_leaf from https://github.com/lasscat/zoydecomp src/auto/arm9_020469c4_leaf.c (license: none (MIT = tooling
 * only)), reused by tools/donor_match.py */
struct Pair {
    unsigned int first;
    unsigned int second;
};
void func_02015830(struct Pair *dst, struct Pair *src) {
    *dst = *src;
}
