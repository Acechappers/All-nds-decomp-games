/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* PM_GetBattery from https://github.com/RonyxDumb/mkds src/arm9/0214f630_func_0214f630.c (license: none), reused by
 * tools/donor_match.py */
typedef unsigned short int u16;
typedef unsigned long u32;
typedef enum {
    PM_BATTERY_HIGH = 0,
    PM_BATTERY_LOW  = 1
} PMBattery;
extern u32 func_02059a5c(PMBattery *batteryBuf);
extern u32 func_0205978c(u16 registerAddr, u16 *buffer);
extern const u16(*ctrdgi_fl_maxtime);
u32 func_0205978c(u16 registerAddr, u16 *buffer);
u32 func_02059a5c(PMBattery *batteryBuf) {
    u16 reg;
    u32 result;

    if ((result = func_0205978c(1, &reg)) == 0) {
        if (batteryBuf) {
            *batteryBuf = (PMBattery) (reg & 1) ? PM_BATTERY_LOW : PM_BATTERY_HIGH;
        }
    }

    return result;
}
