/* compiler: 2.0/sp1p5  */
/* func_020a1b98 from goldeneye-rogue-agent/src/auto/func_020a1b98.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
extern void func_02016cbc();
extern void func_02016d30();
extern void func_02016e08();
extern void func_0202f0b8();
extern void r1();
// clang-format off
asm void func_020a2028(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x14
    mov r10, r1
    mov r7, #0x0
    mov r8, r10
    str r7, [r2, #0x0]
    mov r4, r7
    mvn r3, #0x1
    mov r1, #0x1
    mvn r5, #0x0
L_020a1bc0:
    mov r6, r5
    mov r11, r4
L_020a1bc8:
    ldrsb r9, [r8, r11]
    cmp r9, #0x20
    moveq r6, r11
    beq L_020a1be4
    cmp r9, #0x0
    moveq r6, r3
    beq L_020a1bf0
L_020a1be4:
    add r11, r11, #0x1
    cmp r11, #0x16
    blt L_020a1bc8
L_020a1bf0:
    mvn r9, #0x1
    cmp r6, r9
    ldreq r9, [r2, #0x0]
    add r11, r6, #0x1
    addeq r9, r9, #0x1
    streq r9, [r2, #0x0]
    ldr r9, [r2, #0x0]
    moveq r7, r1
    add r6, r9, #0x1
    str r6, [r2, #0x0]
    cmp r7, #0x0
    add r8, r8, r11
    beq L_020a1bc0
    ldr r1, [r2, #0x0]
    cmp r1, #0x0
    subne r1, r1, #0x1
    strne r1, [r2, #0x0]
    ldr r1, [r2, #0x0]
    cmp r1, #0x8
    ble L_020a1c64
    cmp r0, #0x0
    beq L_020a1c54
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_020a1c54:
    add sp, sp, #0x14
    mov r0, #0x0
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
L_020a1c64:
    mov r0, #0x17
    mul r0, r1, r0
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0b8
    mov r4, #0x0
    mov r7, r0
    mov r9, r4
    mov r6, r7
    mov r5, r4
    str r4, [sp, #0xc]
    str r4, [sp, #0x8]
    str r4, [sp, #0x0]
    mvn r0, #0x1
    str r0, [sp, #0x4]
    mov r0, #0x1
    str r0, [sp, #0x10]
    mvn r11, #0x0
L_020a1cac:
    ldr r1, [sp, #0x0]
    mov r8, r11
L_020a1cb4:
    ldrsb r0, [r10, r1]
    cmp r0, #0x20
    moveq r8, r1
    beq L_020a1cd0
    cmp r0, #0x0
    ldreq r8, [sp, #0x4]
    beq L_020a1cdc
L_020a1cd0:
    add r1, r1, #0x1
    cmp r1, #0x16
    blt L_020a1cb4
L_020a1cdc:
    mvn r0, #0x1
    cmp r8, r0
    beq L_020a1d0c
    mov r0, r6
    mov r1, r10
    mov r2, r8
    bl func_02016cbc
    add r0, r7, r8
    add r1, r5, r0
    ldr r0, [sp, #0x8]
    swpb r0, r0, [r1]
    b L_020a1d34
L_020a1d0c:
    mov r0, r6
    mov r1, r10
    bl func_02016d30
    mov r0, r10
    bl func_02016e08
    add r0, r6, r0
    add r1, r0, #0x1
    ldr r0, [sp, #0xc]
    ldr r4, [sp, #0x10]
    swpb r0, r0, [r1]
L_020a1d34:
    add r0, r8, #0x1
    cmp r4, #0x0
    add r10, r10, r0
    add r6, r6, #0x17
    add r5, r5, #0x17
    add r9, r9, #0x1
    beq L_020a1cac
    mov r0, r7
    add sp, sp, #0x14
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
