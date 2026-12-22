/* compiler: 1.2/sp3  */
/* func_0205aa30 from club-house-games/src/auto/func_0205aa30.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern u8 data_02038c98[];
extern u8 data_02038ca4[];
extern void *func_02023fb0(void *, void *);
extern void func_020219b4(void *);
extern void func_02023fc8(void *, void *);
extern void func_020219ec(void *);
u8 *func_02021940(s32 prio) {
    u8 *seq = func_02023fb0(data_02038c98, ((void *) 0));
    if (seq == ((void *) 0)) {
        seq = func_02023fb0(data_02038ca4, ((void *) 0));
        if (prio < seq[0x3d]) {
            return ((void *) 0);
        }
        func_020219b4(seq);
    }
    func_02023fc8(data_02038c98, seq);
    seq[0x3d] = prio;
    func_020219ec(seq);
    return seq;
}
