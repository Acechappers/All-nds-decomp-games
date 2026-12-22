/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* PMi_ReadRegisterAsync from https://github.com/RonyxDumb/mkds src/arm9/0214f630_func_0214f630.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef int BOOL;
typedef void (*PMCallback)(u32 result, void *arg);
typedef struct {
    u16 flag;
    u16 padding;
    u16 *buffer;
} PMData16;
extern void func_0200da2c(u32 data);
extern u32 func_0200dd6c(u16 registerAddr, u16 *buffer, PMCallback callback, void *arg);
extern const u16(*ctrdgi_fl_maxtime);
typedef struct {
    BOOL lock;
    PMCallback callback;
    void *callbackArg;
    void *work;
} PMiWork;
inline u32 PMi_MakeData1(u32 bit, u32 seq, u32 command, u32 data) {
    return (bit) | ((seq) << 16) | ((command) << 8) | ((data) & 0xff);
}
extern BOOL func_0200e0a4(void);
extern PMiWork data_02037384;
extern PMData16 data_020373ac[5];
BOOL func_0200e0a4(void);
u32 func_0200dd6c(u16 registerAddr, u16 *buffer, PMCallback callback, void *arg) {
    u32 pxi_send_data;

    if (!func_0200e0a4()) {
        return 1;
    }

    do {
        data_02037384.callback    = (callback);
        data_02037384.callbackArg = (arg);
    } while (0);

    data_020373ac[registerAddr].flag   = 0;
    data_020373ac[registerAddr].buffer = buffer;

    pxi_send_data = PMi_MakeData1(0x02000000 | 0x01000000, 0, 0x0065, registerAddr);
    func_0200da2c(pxi_send_data);

    return 0;
}
void func_0200da2c(u32 data);
