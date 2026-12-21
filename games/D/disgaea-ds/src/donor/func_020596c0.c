/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020be6ac from dragon-ball-origins/src/donor/func_020be6ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int func_020593fc(void);
extern void func_02059b04(unsigned int cmd);
struct CC {
    char _0[0x20];
    int field_20;
    int field_24;
};
extern struct CC data_020ea040;
int func_020596c0(unsigned int arg0, int arg1, int arg2) {
    if (func_020593fc() == 0) {
        return 1;
    }
    data_020ea040.field_20 = arg1;
    data_020ea040.field_24 = arg2;
    func_02059b04(((arg0 >> 16) & 0xff) | 0x02006300);
    func_02059b04(0x01010000 | (arg0 & 0xffff));
    return 0;
}
