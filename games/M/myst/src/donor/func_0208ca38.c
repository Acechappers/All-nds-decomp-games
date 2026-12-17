/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PMi_PreSleepDma_02010624 from https://github.com/kh-recoded-decomp/kh-recoded-decomp
 * src/arm9/calls/PMi_PreSleepDma_02010624.c (license: MIT), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef volatile u32 vu32;
enum {
    MI_DMA_MAX_NUM        = 3,
    MI_DMA_CHANNEL_STRIDE = 12,
    MI_DMA_CONTROL_OFFSET = 8,
    MIi_GX_LENGTH_ONCE    = 118 * sizeof(u32)
};
extern void func_02087010(u32 dmaNo);
extern void func_0208706c(u32 dmaNo);
extern u32 data_02181dfc[4];
extern void func_02087010(u32 channel);
extern void func_0208706c(u32 channel);
void func_0208ca38(void) {
    u32 channel;
    u32 timing;

    for (channel = 0; channel <= MI_DMA_MAX_NUM; ++channel) {
        data_02181dfc[channel] = (*(vu32 *) (0x040000b8 + (channel) *MI_DMA_CHANNEL_STRIDE));
        timing                 = (*(vu32 *) (0x040000b8 + (channel) *MI_DMA_CHANNEL_STRIDE)) & 0x38000000;
        switch (timing) {
            case 0x28000000:
                while ((*(volatile u32 *) 0x040001a4) & 0x80000000) {
                }
                break;
            case 0x18000000:
            case 0x20000000:
                func_02087010(channel);
                break;
            default:
                if (((*(vu32 *) (0x040000b8 + (channel) *MI_DMA_CHANNEL_STRIDE)) & 0x02000000) == 0) {
                    func_02087010(channel);
                } else {
                    func_0208706c(channel);
                }
                break;
        }
    }
}
