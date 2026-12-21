/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0201ece8 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/jpn/main/func_0201ece8.c (license: MIT), reused
 * by tools/donor_match.py */
extern int func_020c183c(int arg1);
extern int func_020ba294(int h, int arg0);
extern void func_020cd140(int h);
int func_020c199c(int arg0, int arg1) {
    int h = func_020c183c(arg1);
    if (h != 0) {
        if (func_020ba294(h, arg0) != 0) {
            return h;
        }
        func_020cd140(h);
    }
    return 0;
}
