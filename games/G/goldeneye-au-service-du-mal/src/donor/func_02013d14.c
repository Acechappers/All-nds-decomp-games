/* compiler: 1.2/sp2p3  */
/* func_02013d14 from goldeneye-rogue-agent/src/auto/func_02013d14.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
void func_02013d14(void) {
    *(u16 *) 0x09400000 |= 1;
    *(u16 *) 0x09400002 &= ~1;
    *(u16 *) 0x09400008 |= 1;
    *(u16 *) 0x0940000A &= ~1;
}
