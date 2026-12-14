/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 SDK_AUTOLOAD_DTCM_START[];
extern char SDK_SECTION_ARENA_DTCM_START[];
extern char SDK_IRQ_STACKSIZE[];
extern char SDK_SYS_STACKSIZE[];
typedef struct {
    s32 f0;
    s32 enabled;
} MainEx;
extern MainEx OSi_Initialized;
u32 OS_GetConsoleType(void);

void *OS_GetInitArenaHi(s32 id) {
    switch (id) {
        case 0:
            return (void *) 0x023E0000;
        case 2:
            if (!OSi_Initialized.enabled || (OS_GetConsoleType() & 3) == 1) {
                return 0;
            }
            return (void *) 0x02700000;
        case 3:
            return (void *) 0x02000000;
        case 4: {
            u32 irqStackLo = (u32) SDK_AUTOLOAD_DTCM_START + 0x3F80 - (u32) SDK_IRQ_STACKSIZE;
            u32 sysStackLo;
            if (!(s32) SDK_SYS_STACKSIZE) {
                sysStackLo = (u32) SDK_AUTOLOAD_DTCM_START;
                if (sysStackLo < (u32) SDK_SECTION_ARENA_DTCM_START) {
                    sysStackLo = (u32) SDK_SECTION_ARENA_DTCM_START;
                }
            } else if ((s32) SDK_SYS_STACKSIZE < 0) {
                sysStackLo = (u32) SDK_SECTION_ARENA_DTCM_START - (s32) SDK_SYS_STACKSIZE;
            } else {
                sysStackLo = irqStackLo - (s32) SDK_SYS_STACKSIZE;
            }
            return (void *) sysStackLo;
        }
        case 5:
            return (void *) 0x027FF680;
        case 6:
            return (void *) 0x037F8000;
        default:
            return 0;
    }
}
