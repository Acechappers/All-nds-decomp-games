/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020a3d34 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/main/func_020a3d34.legacy.c (license: MIT),
 * reused by tools/donor_match.py */
extern unsigned char *data_020da0b8, *data_020da0bc;
extern unsigned short data_020da0b0;
extern int data_020da0b4;
extern int func_0200fea4(int, int, int);
extern void *func_0200f918(void *);
extern void func_0201600c(unsigned int);
extern void func_0201797c(void);
int func_02016504(void) {
    int r;
    *(unsigned short *) (data_020da0b8 + 0x528) = 0;
    *(unsigned short *) (data_020da0b8 + 0x52a) = 0;
    *(unsigned short *) (data_020da0b8 + 0x526) = 0;
    *(unsigned short *) (data_020da0b8 + 0x548) = 0;
    func_0201600c(10);
    if (*(int *) (data_020da0bc + 0x1320) == 0) {
        do {
            r = func_0200fea4(data_020da0b4, *(int *) (data_020da0b8 + 0x508), data_020da0b0);
        } while (r == 4);
        if (r != 2) {
            return 8;
        }
        func_0200f918(*(void **) (data_020da0b8 + 0x508));
        data_020da0b8[0x50d] = 1;
        return 0;
    }
    func_0200f918(*(void **) (data_020da0b8 + 0x508));
    data_020da0b8[0x50d] = 1;
    func_0201797c();
    return 0;
}
