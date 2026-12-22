/* compiler: 1.2/sp3  */
/* func_0208ebf4 from dr-kawashima-s-brain-training-how-old-is/src/donor/func_0208ebf4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 data_02038c70;
extern struct {
    void *fn;
    s32 prio;
} data_02038c74;
extern struct {
    void *fn;
    s32 prio;
} data_02038c80;
extern s8 data_02038c68;
extern s32 data_02038c6c;
extern void func_02021648();
extern void func_0202163c();
extern void func_02008bac(void);
extern void func_0200d840(void *);
extern void func_0200d828(void *);
extern void func_020217bc(void);
extern void func_02022454(void);
extern void func_02021e1c(void);
void func_0202171c(void) {
    if (data_02038c70 != 0) {
        return;
    }
    data_02038c70 = 1;
    func_02008bac();
    data_02038c74.fn   = (void *) func_02021648;
    data_02038c74.prio = 0;
    data_02038c80.fn   = (void *) func_0202163c;
    data_02038c80.prio = 0;
    func_0200d840(&data_02038c74);
    func_0200d828(&data_02038c80);
    func_020217bc();
    func_02022454();
    func_02021e1c();
    data_02038c68 = -1;
    data_02038c6c = 1;
}
