/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020a38f8 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/jpn/main/func_020a38f8.legacy.c (license: MIT),
 * reused by tools/donor_match.py */
typedef struct {
    char _pad[0x1000];
} region_t;
extern region_t *data_020da0bc;
extern int func_02006e9c(void);
extern void func_02006eb0(int mask);
extern void func_02006f18(void);
extern void func_020161f8(void);
void func_020161bc(void) {
    int saved = func_02006e9c();
    if (*(int *) ((char *) data_020da0bc + 0x1000 + 0x320) == 0) {
        func_02006f18();
    }
    func_020161f8();
    func_02006eb0(saved);
}
