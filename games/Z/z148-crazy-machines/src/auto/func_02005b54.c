void _Z20DisableIRQInterruptsv(void);
void func_02005b64(void);
void func_02005b54(void) {
    _Z20DisableIRQInterruptsv();
    for (;;) {
        func_02005b64();
    }
}
