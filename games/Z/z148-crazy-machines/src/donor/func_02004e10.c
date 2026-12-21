/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* OSi_InstallExceptionVector from https://github.com/Yokimitsuro/khrecoded-decomp
 * libs/nitro/os/calls/OSi_InstallExceptionVector.c (license: CC0-1.0), reused by tools/donor_match.py */
typedef unsigned long u32;
typedef struct OSExceptionState {
    void *handler;
    u32 reserved04;
    void *originalHandler;
    u32 exceptionOccurred;
} OSExceptionState;
extern OSExceptionState data_02105a64;
extern void func_02004e78(void);
void func_02004e10(void) {
    volatile void **exceptionVector = (volatile void **) 0x02fffd9c;
    void *handler                   = *exceptionVector;

    data_02105a64.originalHandler = handler;
    data_02105a64.handler         = ((u32) handler >= 0x02600000 && (u32) handler < 0x02800000) ? handler : 0;

    if (data_02105a64.handler == 0) {
        *exceptionVector                                          = func_02004e78;
        *(volatile void **) ((u32) exceptionVector & ~0x00800000) = func_02004e78;
    }

    data_02105a64.exceptionOccurred = 0;
}
