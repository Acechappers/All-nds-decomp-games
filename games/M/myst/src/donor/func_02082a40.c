/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* CARDi_PulledOutCallback from https://github.com/Project-Holon/aletheia src/game/arm9/card_pullout.c (license: none (MIT =
 * tooling only)), reused by tools/donor_match.py */
typedef unsigned int u32;
typedef int BOOL;
typedef struct CARDPulledOutState {
    u32 slot_reset_count;
    BOOL is_pulled_out;
    BOOL (*callback)(void);
} CARDPulledOutState;
extern void func_02082a40(int tag, u32 data, BOOL err);
extern void func_02081798(u32 event, void *arg);
extern void func_02082ae4(void);
extern void func_0208a140(void);
extern CARDPulledOutState data_0217fac0;
void func_02082a40(int tag, u32 data, BOOL err) {

#pragma unused(tag, err)
#line 80
    u32 command = data & 0x3F;

    if (command == 0x11) {
        if (!data_0217fac0.is_pulled_out) {
            BOOL isTerminateImm = 1;

            data_0217fac0.is_pulled_out = 1;
            func_02081798(1, 0);
            if (data_0217fac0.callback) {
                isTerminateImm = (*data_0217fac0.callback)();
            }
            if (isTerminateImm) {
                func_02082ae4();
            }
        }
    } else if (command == 2) {
        data_0217fac0.slot_reset_count++;
        data_0217fac0.is_pulled_out = 0;
        func_02081798(2, 0);
    } else {
        func_0208a140();
    }
}
void func_02082ae4(void);
