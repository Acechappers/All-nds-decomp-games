/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020a3d40 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/jpn/main/func_020a3d40.legacy.c (license: MIT),
 * reused by tools/donor_match.py */
extern int func_02006e9c(void);
extern void func_02006eb0(int saved);
extern char *data_020da0b8;
extern int func_02016690(int a, int b, int c);
int func_020165f8(int arg0, int arg1) {
    int saved = func_02006e9c();

    if (((unsigned char *) data_020da0b8)[0x50d] != 0) {
        func_02006eb0(saved);
        return 0;
    }
    if (func_02016690(arg0, 8, arg1) == 0) {
        func_02006eb0(saved);
        return 0;
    }
    *(unsigned short *) (data_020da0b8 + 0x10)  = (unsigned short) arg1;
    *(unsigned short *) (data_020da0b8 + 0x500) = (unsigned short) arg0;
    *(unsigned short *) (data_020da0b8 + 0x502) = 8;
    func_02006eb0(saved);
    return 1;
}
