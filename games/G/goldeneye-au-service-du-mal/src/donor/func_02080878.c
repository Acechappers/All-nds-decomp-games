/* compiler: 2.0/sp1p5  */
/* func_020807b4 from goldeneye-rogue-agent/src/auto/func_020807b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02081eb0();
extern char data_020bc8f8[];
extern char data_020bcb44[];
extern char data_020dea54[];
// clang-format off
asm void func_02080878(void) {
    stmfd sp!, {r4, lr}
    sub sp, sp, #0x18
    ldr r3, =data_020bcb44
    ldr r1, =data_020bc8f8
    ldrb lr, [r3, #0x6]
    ldrb r2, [r3, #0x2]
    ldr r0, =data_020dea54
    and r4, lr, #0x1
    str r2, [sp, #0x0]
    ldrb ip, [r3, #0x3]
    and r2, lr, #0x2
    str ip, [sp, #0x4]
    ldrb ip, [r3, #0x4]
    str ip, [sp, #0x8]
    ldrb ip, [r3, #0x5]
    str ip, [sp, #0xc]
    str r4, [sp, #0x10]
    str r2, [sp, #0x14]
    ldrb r2, [r3, #0x0]
    ldrb r3, [r3, #0x1]
    ldr r1, [r1, #0x4]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r1, =data_020bc8f8
    ldrb lr, [r3, #0xd]
    ldrb r2, [r3, #0x9]
    ldr r0, =data_020dea54
    and r4, lr, #0x1
    str r2, [sp, #0x0]
    ldrb ip, [r3, #0xa]
    and r2, lr, #0x2
    str ip, [sp, #0x4]
    ldrb ip, [r3, #0xb]
    str ip, [sp, #0x8]
    ldrb ip, [r3, #0xc]
    str ip, [sp, #0xc]
    str r4, [sp, #0x10]
    str r2, [sp, #0x14]
    ldrb r2, [r3, #0x7]
    ldrb r3, [r3, #0x8]
    ldr r1, [r1, #0x4]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r1, =data_020bc8f8
    ldrb r4, [r3, #0x14]
    ldrb r2, [r3, #0x10]
    ldr r0, =data_020dea54
    and ip, r4, #0x1
    str r2, [sp, #0x0]
    ldrb lr, [r3, #0x11]
    and r2, r4, #0x2
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x12]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x13]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldrb r2, [r3, #0xe]
    ldrb r3, [r3, #0xf]
    ldr r1, [r1, #0x4]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r1, =data_020bc8f8
    ldrb lr, [r3, #0x1b]
    ldrb r2, [r3, #0x17]
    ldr r0, =data_020dea54
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x18]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x19]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x1a]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x15]
    ldrb r3, [r3, #0x16]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r0, =data_020dea54
    ldrb lr, [r3, #0x22]
    ldrb r2, [r3, #0x1e]
    ldr r1, =data_020bc8f8
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x1f]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x20]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x21]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x1c]
    ldrb r3, [r3, #0x1d]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r0, =data_020dea54
    ldrb lr, [r3, #0x29]
    ldrb r2, [r3, #0x25]
    ldr r1, =data_020bc8f8
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x26]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x27]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x28]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x23]
    ldrb r3, [r3, #0x24]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r0, =data_020dea54
    ldrb lr, [r3, #0x30]
    ldrb r2, [r3, #0x2c]
    ldr r1, =data_020bc8f8
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x2d]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x2e]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x2f]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x2a]
    ldrb r3, [r3, #0x2b]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r0, =data_020dea54
    ldrb lr, [r3, #0x37]
    ldrb r2, [r3, #0x33]
    ldr r1, =data_020bc8f8
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x34]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x35]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x36]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x31]
    ldrb r3, [r3, #0x32]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r0, =data_020dea54
    ldrb lr, [r3, #0x5a]
    ldrb r2, [r3, #0x56]
    ldr r1, =data_020bc8f8
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x57]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x58]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x59]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x54]
    ldrb r3, [r3, #0x55]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r0, =data_020dea54
    ldrb lr, [r3, #0x61]
    ldrb r2, [r3, #0x5d]
    ldr r1, =data_020bc8f8
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x5e]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x5f]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x60]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x5b]
    ldrb r3, [r3, #0x5c]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r0, =data_020dea54
    ldrb lr, [r3, #0x3e]
    ldrb r2, [r3, #0x3a]
    ldr r1, =data_020bc8f8
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x3b]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x3c]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x3d]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x38]
    ldrb r3, [r3, #0x39]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r0, =data_020dea54
    ldrb lr, [r3, #0x45]
    ldrb r2, [r3, #0x41]
    ldr r1, =data_020bc8f8
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x42]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x43]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x44]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x3f]
    ldrb r3, [r3, #0x40]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r0, =data_020dea54
    ldrb lr, [r3, #0x4c]
    ldrb r2, [r3, #0x48]
    ldr r1, =data_020bc8f8
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x49]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x4a]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x4b]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x46]
    ldrb r3, [r3, #0x47]
    bl func_02081eb0
    ldr r3, =data_020bcb44
    ldr r0, =data_020dea54
    ldrb lr, [r3, #0x53]
    ldrb r2, [r3, #0x4f]
    ldr r1, =data_020bc8f8
    and ip, lr, #0x1
    str r2, [sp, #0x0]
    and r2, lr, #0x2
    ldrb lr, [r3, #0x50]
    str lr, [sp, #0x4]
    ldrb lr, [r3, #0x51]
    str lr, [sp, #0x8]
    ldrb lr, [r3, #0x52]
    str lr, [sp, #0xc]
    str ip, [sp, #0x10]
    str r2, [sp, #0x14]
    ldr r1, [r1, #0x4]
    ldrb r2, [r3, #0x4d]
    ldrb r3, [r3, #0x4e]
    bl func_02081eb0
    mov r3, #0xff
    ldr r2, =data_020bc8f8
    add r1, r2, #0x11
    swpb r0, r3, [r1]
    add r1, r2, #0x10
    swpb r0, r3, [r1]
    add sp, sp, #0x18
    ldmfd sp!, {r4, lr}
    bx lr
}
// clang-format on
