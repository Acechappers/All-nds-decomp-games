/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0207fc00 from https://github.com/cntrl-alt-lenny/gx-spirit-caller src/jpn/main/func_0207fc00.c (license: MIT), reused
 * by tools/donor_match.py */
extern int func_02025160(void *p);
extern int func_020263d4(void *p);
typedef struct {
    char _pad[0x8];
    int f_8;
} state_0207fce8_t;
int func_02026318(state_0207fce8_t *p) {
    func_02025160(p);
    p->f_8 = 1;
    return func_020263d4(p);
}
