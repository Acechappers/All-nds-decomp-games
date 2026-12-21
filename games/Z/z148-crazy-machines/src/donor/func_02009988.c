/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0200e77c from https://github.com/dothacktranslate/okamiden-decomp src/main/func_0200e77c.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned int undefined4;
extern int func_02008168();
extern int func_0200d7e0();
void func_02009988(undefined4 param_1)

{
    int iVar1;
    undefined4 uVar2;

    iVar1 = func_0200d7e0();
    uVar2 = 5;
    if (iVar1 == 0) {
        uVar2 = 0;
    }
    func_02008168(param_1, uVar2);
    return;
}
