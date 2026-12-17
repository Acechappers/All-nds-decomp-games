/* compiler: 2.0/sp1p5  */
/* func_02032720 from goldeneye-rogue-agent/src/auto/func_02032720.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02031344();
extern void func_02031374();
extern void func_02031e6c();
extern void func_0203abbc();
extern void func_0203acbc();
extern void func_0203acc8();
extern void func_0203f8ac();
extern void func_02040674();
extern void func_02040a80();
extern char data_020c3f18[];
// clang-format off
asm void func_02032708(void) {
    stmfd sp!, {r4, r5, lr}
    sub sp, sp, #0x4
    mov r5, r0
    ldrb r0, [r5, #0x10]
    mov r4, r1
    ands r0, r0, #0x4
    bne L_02032858
    ldr r0, [r5, #0x8]
    cmp r0, #0x0
    beq L_02032858
    ldr r1, [r5, #0xc]
    cmp r1, #0x0
    beq L_02032858
    bl func_02031e6c
    ldr r1, [r5, #0x8]
    ldr r0, [r1, #0x14]
    cmp r0, #0x0
    beq L_02032858
    ldrsh r1, [r1, #0x18]
    cmp r1, #0x0
    beq L_02032858
    mov r1, r4
    bl func_02040a80
    movs r4, r0
    beq L_02032858
    add r1, r5, #0x10
    ldrb r0, [r1, #0x0]
    orr r0, r0, #0x4
    swpb r0, r0, [r1]
    ldr r1, [r5, #0x4]
    cmp r1, #0x0
    beq L_020327b4
    ldr r0, [r5, #0xc]
    bl func_02031344
    ldr r1, [r5, #0x4]
    ldr r0, =data_020c3f18
    bl func_0203acbc
L_020327b4:
    ldrb r0, [r5, #0x10]
    ands r0, r0, #0x2
    beq L_020327d4
    ldr r0, =data_020c3f18
    mov r1, #0x9c
    bl func_0203f8ac
    str r0, [r5, #0x4]
    b L_020327ec
L_020327d4:
    ldr r1, [r5, #0xc]
    ldr r0, =data_020c3f18
    ldr r2, [r1, #0xa0]
    mov r1, r4
    bl func_0203acc8
    str r0, [r5, #0x4]
L_020327ec:
    ldr r0, [r5, #0x4]
    cmp r0, #0x0
    beq L_02032858
    ldrb r0, [r5, #0x10]
    mov r3, #0x0
    ands r0, r0, #0x8
    beq L_0203281c
    ldr r0, [r5, #0xc]
    ldr r0, [r0, #0xa4]
    ldr r0, [r0, #0x14]
    bl func_02040674
    mov r3, r0
L_0203281c:
    ldr r1, [r5, #0xc]
    ldr r0, [r5, #0x4]
    ldr r2, [r1, #0xa0]
    mov r1, r4
    bl func_0203abbc
    ldr r0, [r5, #0xc]
    ldr r1, [r5, #0x4]
    bl func_02031374
    ldr r1, [r5, #0x4]
    ldr r2, =0xfff
    add sp, sp, #0x4
    str r2, [r1, #0x4]
    mov r0, #0x1
    ldmfd sp!, {r4, r5, lr}
    bx lr
L_02032858:
    mov r0, #0x0
    add sp, sp, #0x4
    ldmfd sp!, {r4, r5, lr}
    bx lr
}
// clang-format on
