/* compiler: 2.0/sp1p5 -O4,p -ipa file -inline on,noauto */
/* FUN_0233846c from https://github.com/tangOS-decomps/pictochat-decomp src/arm9/FUN_0233846c.cpp (license: MIT), reused by
 * tools/donor_match.py */
extern "C" {
typedef unsigned char u8;
typedef struct FUN_0233846c_State FUN_0233846c_State;
struct FUN_0233846c_State {
    FUN_0233846c_State *field_0;
    int field_4;
    FUN_0233846c_State *field_8;
    unsigned int field_c;
    int field_10;
    int field_14;
    int field_18;
    int field_1c;
};
extern int _Z20DisableIRQInterruptsv(void);
extern void _Z20SetIRQInterruptStatei(int state);
extern int func_02082c38(u8 value);
extern void func_02088374(void *object);
void func_02082c60(FUN_0233846c_State *state, int value) {
    int irq;
    FUN_0233846c_State *node;
    FUN_0233846c_State **link;
    u8 kind;

    irq  = _Z20DisableIRQInterruptsv();
    node = state->field_8;
    if (node != 0) {
        link = &node->field_8;
        while (*link != 0) {
            if (*link == state) {
                *link = state->field_0;
                break;
            }
            link = &(*link)->field_0;
        }
        state->field_0 = 0;
    }
    kind = (u8) (state->field_c >> 8);
    if (func_02082c38(kind) == 0) {
        node->field_18 = kind;
        node->field_1c = value;
    }
    state->field_14 = value;
    state->field_c &= ~0xcf;
    func_02088374((char *) state + 0x18);
    _Z20SetIRQInterruptStatei(irq);
}
}
