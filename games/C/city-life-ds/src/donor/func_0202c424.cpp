/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* FUN_02320a0c from https://github.com/tangOS-decomps/pictochat-decomp src/arm9/FUN_02320a0c.cpp (license: MIT), reused by
 * tools/donor_match.py */
extern "C" {
extern int data_021a49ac[];
extern void func_0201f7e8(int);
void func_0202c424(void) {
    int v = data_021a49ac[2];
    if (v == 1) {
        func_0201f7e8(v);
    }
}
}
