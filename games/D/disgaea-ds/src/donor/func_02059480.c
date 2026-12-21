/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020be46c from dragon-ball-origins/src/donor/func_020be46c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern int data_020ea040[];
void func_02059480(int a) {
    int flag             = data_020ea040[7];
    void (*fn)(int, int) = (void (*)(int, int)) data_020ea040[8];
    int arg              = data_020ea040[9];
    if (flag != 0) {
        data_020ea040[7] = 0;
    }
    if (fn == 0) {
        return;
    }
    data_020ea040[8] = 0;
    fn(a, arg);
}
