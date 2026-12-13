/* compiler: 2.0/sp1p5 -profile */
extern void SND_StopTimer(int a, int b, int c, int d);
extern void SND_UnlockChannel(int a, int b);
extern int SND_FlushCommand(int a);
void VXmovie_StopSound(void) {
    SND_StopTimer(0x30, 0, 1, 0);
    SND_UnlockChannel(0x30, 0);
    SND_FlushCommand(1);
}
