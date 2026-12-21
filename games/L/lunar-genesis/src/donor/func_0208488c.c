/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* SND_StopTimer from https://github.com/sturmds/advance-wars-dual-strike-decomp src/sdk/snd/snd_stop_timer.c (license:
 * CC0-1.0), reused by tools/donor_match.py */
typedef unsigned int u32;
extern void func_020845a8(u32 id, u32 arg0, u32 arg1, u32 arg2, u32 arg3);
extern void func_020852a0(int alarmNo);
void func_0208488c(u32 channelMask, u32 captureMask, u32 alarmMask, u32 flags) {
    int bit;
    u32 rest = alarmMask;

    for (bit = 0; bit < 8 && rest != 0; bit++, rest >>= 1) {
        if (rest & 1) {
            func_020852a0(bit);
        }
    }
    func_020845a8(11, channelMask, captureMask, alarmMask, flags);
}
