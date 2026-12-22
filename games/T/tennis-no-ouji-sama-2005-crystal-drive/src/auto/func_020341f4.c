/* compiler: 1.2/b56 */
/* func_020341f4 from goldeneye-rogue-agent/src/donor/func_020341f4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
void func_020341f4(u8 *arg0) {
    *(s32 *) (arg0 + 0x24) = *(s32 *) (arg0 + 0x1C);
    *(s32 *) (arg0 + 0x28) = *(s32 *) (arg0 + 0x20);
    *(s32 *) (arg0 + 0x28) = *(s32 *) (arg0 + 0x28) - (*(s32 *) (arg0 + 0x18) & *(s32 *) (arg0 + 0x2C));
    *(s32 *) (arg0 + 0x34) = *(s32 *) (arg0 + 0x18);
}
