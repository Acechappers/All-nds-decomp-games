/* compiler: 1.2/sp3  */
/* func_0205aa30 from club-house-games/src/auto/func_0205aa30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_020e4a9c[];
extern u8 data_020e4aa8[];
extern void *func_0208d8ac(void *, void *);
extern void func_0208eedc(void *);
extern void func_0208d8c4(void *, void *);
extern void func_0208ef14(void *);
u8 *func_0208ee68(s32 prio) {
    u8 *seq = func_0208d8ac(data_020e4a9c, ((void *) 0));
    if (seq == ((void *) 0)) {
        seq = func_0208d8ac(data_020e4aa8, ((void *) 0));
        if (prio < seq[0x3d]) {
            return ((void *) 0);
        }
        func_0208eedc(seq);
    }
    func_0208d8c4(data_020e4a9c, seq);
    seq[0x3d] = prio;
    func_0208ef14(seq);
    return seq;
}
