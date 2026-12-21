/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0202dbdc from https://github.com/banatic/acww-decomp src/main/func_0202dbdc.c (license: CC0-1.0), reused by
 * tools/donor_match.py */
typedef struct {
    int a;
    int b;
} UnkStruct_0202dbdc;
typedef struct {
    unsigned char pad_00[0x188];
    UnkStruct_0202dbdc v;
} UnkStruct_0202dbdc_2;
void func_02013f3c(UnkStruct_0202dbdc_2 *p, UnkStruct_0202dbdc v) {
    p->v = v;
}
