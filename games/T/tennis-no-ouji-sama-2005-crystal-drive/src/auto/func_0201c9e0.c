/* compiler: 1.2/b56 */
/* func_02096528 from pokemon-dash/src/auto/func_02096528.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
extern void func_0201be3c(s32);
extern void func_0201779c(void *, void *);
extern u8 data_02047dcc;
void func_0201c9e0(u8 *arg0) {
    func_0201be3c(*(s32 *) (arg0 + 0x40));
    func_0201779c(&data_02047dcc, arg0);
    *(s32 *) (arg0 + 0x24) = *(s32 *) (arg0 + 0x24) & ~1;
}
