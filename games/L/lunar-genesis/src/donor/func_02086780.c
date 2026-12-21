/* compiler: 1.2/b56  */
/* func_02096528 from pokemon-dash/src/auto/func_02096528.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_02085e34(s32);
extern void func_02085640(void *, void *);
extern u8 data_0213f7f4;
void func_02086780(u8 *arg0) {
    func_02085e34(*(s32 *) (arg0 + 0x40));
    func_02085640(&data_0213f7f4, arg0);
    *(s32 *) (arg0 + 0x24) = *(s32 *) (arg0 + 0x24) & ~1;
}
