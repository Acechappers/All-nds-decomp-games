/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0209578c from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/jpn/main/func_0209578c.legacy.c (license: MIT),
 * reused by tools/donor_match.py */
extern int func_02008244(int a);
extern int func_02008284(void);
extern int func_02008390(int x);
extern int func_020087ac(int x);
extern void func_02008530(int x);
extern void func_020082d4(void);
int func_02008724(int a) {
    int r;

    if (func_02008244(a) == 0) {
        return 0;
    }

    r = func_02008284();
    if (r != 0) {
        return r;
    }

    if ((a & 1) == 0) {
        return 0;
    }

    if (func_02008390(a & 1) > 0) {
        a = 0;
        while (func_020087ac(a) != 0) {
        }
        r = func_02008284();
        if (r != 0) {
            return r;
        }
    } else {
        func_02008530(1);
    }

    func_020082d4();
    a = 1;
    do {
        func_020087ac(a);
        r = func_02008284();
    } while (r == 0);

    return r;
}
