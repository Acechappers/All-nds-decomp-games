/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0202f898 from https://github.com/banatic/acww-decomp src/main/func_0202f898.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
extern void func_02098e1c(int a, int b, int c);
struct Pair {
    int x;
    int y;
};
void func_02098f6c(int a, struct Pair *p1, struct Pair *p2) {
    func_02098e1c(a, p1->x - p2->x, p1->y - p2->y);
}
