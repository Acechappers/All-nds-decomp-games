#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void _ll_udiv();
extern void func_02003684();
extern void func_0200692c();
extern void func_0200b00c();
extern void func_0200edcc();
extern void func_0200f99c();
extern void func_0201d274();
extern void func_0201d964();
extern void func_0201dd6c();
extern void func_0201e0b4();
extern void func_02024660();
extern void func_02024764();
extern void func_020247ac();
extern void func_02024bc4();
extern void func_0202de4c();
extern void func_0202dec8();
extern void func_0202df94();
extern void func_0202dfac();
extern void func_0202e074();
extern void func_0202e090();
extern void func_0202e19c();
extern void func_0202e230();
extern void func_0202e334();
extern void func_0202e534();
extern void func_0202e8a0();
extern void func_0202ead0();
extern void func_0202f090();
extern void func_0202f0d0();
extern void func_0202f134();
extern void func_0202fed0();
extern void func_0202ffb8();
extern void func_02030070();
extern void func_02031664();
extern void func_020316a8();
extern void func_02031930();
extern void func_02031974();
extern void func_020319c4();
extern void func_02031d3c();
extern void func_02031e84();
extern void func_02032450();
extern void func_020324b4();
extern void func_020325a0();
extern void func_020325e8();
extern void func_020325fc();
extern void func_020326a8();
extern void func_02032720();
extern void func_02032a18();
extern void func_02032a38();
extern void func_02032a4c();
extern void func_02032c1c();
extern void func_02032c84();
extern void func_02032d6c();
extern void func_02034ccc();
extern void func_02034ddc();
extern void func_020367f0();
extern void func_02039150();
extern void func_02039e2c();
extern void func_0204f3b0();
extern void func_0204f8a8();
extern void func_0206959c();
extern void func_0206e2f8();
extern void func_020adcb0();
extern void func_020b0b70();
extern void func_020b0bc4();
extern void func_020b0c20();
extern void r1();
extern char data_020ba5e8[];
extern char data_020ba9bc[];
extern char data_020bb8d8[];
extern char data_020bb8f8[];
extern char data_020bb938[];
extern char data_020bb978[];
extern char data_020bb980[];
extern char data_020bb98c[];
extern char data_020bb9a3[];
extern char data_020bb9ba[];
extern char data_020bb9cf[];
extern char data_020bb9e7[];
extern char data_020bba03[];
extern char data_020c2bec[];
extern char data_020d0914[];
extern char data_020d0920[];
extern char func_0204fb74[];
extern char func_0204fba8[];
// clang-format off
asm void func_0204ea6c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1a4
    str r0, [sp, #0x10]
    str r1, [sp, #0x14]
    add r0, sp, #0x60
    mov r1, #0x40
    bl func_0202e074
    add r0, sp, #0x68
    mov r1, #0x80
    bl func_0202e074
    add r0, sp, #0x70
    mov r1, #0x1
    bl func_0202e074
    add r0, sp, #0x78
    mov r1, #0x800
    bl func_0202e074
    mov r8, #0x0
    mvn r0, #0x0
    ldr r4, =data_020bb8f8
    str r0, [sp, #0x80]
    str r0, [sp, #0x8c]
    mov r0, #0x1
    add r3, sp, #0x98
    mov r7, r8
    str r8, [sp, #0x84]
    str r8, [sp, #0x88]
    str r8, [sp, #0x90]
    str r8, [sp, #0x94]
    str r0, [sp, #0x2c]
    mov r2, #0x20
L_0204eae4:
    ldrb r0, [r4], #0x1
    ldrb r1, [r4], #0x1
    subs r2, r2, #0x1
    swpb r0, r0, [r3]
    add r3, r3, #0x1
    swpb r0, r1, [r3]
    add r3, r3, #0x1
    bne L_0204eae4
    ldr r4, =data_020bb938
    add r3, sp, #0xd8
    mov r2, #0x20
L_0204eb10:
    ldrb r0, [r4], #0x1
    ldrb r1, [r4], #0x1
    subs r2, r2, #0x1
    swpb r0, r0, [r3]
    add r3, r3, #0x1
    swpb r0, r1, [r3]
    add r3, r3, #0x1
    bne L_0204eb10
    bl func_020b0bc4
    bl func_020325e8
    bl func_020247ac
    bl func_02032d6c
    bl func_0202dec8
    ldr r0, [sp, #0x10]
    mov r1, #0x1
    str r1, [r0, #0x0]
    mov r3, #0x0
    ldr r0, =0x318c
    ldr r2, =0x7fff
    str r3, [sp, #0x0]
    bl func_0200692c
    ldr r1, =0x4000540
    mov r2, #0x2
    mov r0, #0x3
    str r2, [r1, #0x0]
    mov r1, r0
    bl func_020adcb0
    add r0, sp, #0x118
    bl func_0200f99c
    add r0, sp, #0x15c
    bl func_0200f99c
    ldr r1, =data_020bb978
    add r0, sp, #0x118
    bl func_0200edcc
    ldr r1, =data_020bb980
    add r0, sp, #0x15c
    bl func_0200edcc
    mov r0, #0xd8
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    str r0, [sp, #0x28]
    cmp r0, #0x0
    beq L_0204ebcc
    mov r1, #0x1e
    bl func_02034ddc
    str r0, [sp, #0x28]
L_0204ebcc:
    ldr r0, =0x5dc
    mov r1, #0x4
    mov r2, #0x0
    bl func_0202f0d0
    movs r10, r0
    beq L_0204ec04
    mov r1, #0x0
    bl func_02024bc4
    ldr r0, =data_020bb8d8
    add r1, r10, #0x10
    str r0, [r10, #0x0]
    ldr r0, [r1, #0x0]
    orr r0, r0, #0x1
    str r0, [r1, #0x0]
L_0204ec04:
    add r0, r10, #0x18
    bl func_02003684
    mov r2, #0x0
    str r2, [r10, #0x3c]
    str r2, [r10, #0x40]
    mov r0, #0x1c
    mov r1, #0x4
    str r2, [r10, #0x44]
    bl func_0202f0d0
    movs r9, r0
    beq L_0204ec38
    bl func_02032c1c
    mov r9, r0
L_0204ec38:
    add r2, r9, #0x10
    ldrb r0, [r2, #0x0]
    mov r1, #0x0
    mov r3, r1
    orr r0, r0, #0x2
    swpb r0, r0, [r2]
    mov r4, #0x8000
    ldr r0, [r9, #0x14]
    mov r2, #0x2
    str r0, [sp, #0x24]
    str r1, [sp, #0x0]
    mov r0, #0x1
    str r4, [sp, #0x4]
    bl func_02039e2c
    mov r0, #0x0
    bl func_0202ffb8
    ldr r0, [sp, #0x10]
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_0204f278
    mov r0, #0x5
    str r0, [sp, #0x38]
    mov r0, #0x9
    str r0, [sp, #0x3c]
    mov r0, #0xa
    str r0, [sp, #0x40]
    mov r0, #0xd
    str r0, [sp, #0x44]
    mov r0, #0x20
    str r0, [sp, #0x4c]
    mov r0, #0x2
    ldr r4, =data_020d0914
    mov r6, #0x1
    mov r11, #0x4
    mov r5, #0x0
    str r0, [sp, #0x48]
L_0204ecc8:
    ldr r0, =data_020ba9bc
    ldrh r1, [r0, #0x0]
    ldr r0, =0xffff
    add r2, r1, #0x1
    ldr r1, =data_020ba9bc
    strh r2, [r1, #0x0]
    bl func_0202ead0
    bl func_02039150
    bl func_0202de4c
    str r0, [sp, #0x20]
    bl func_0200b00c
    str r1, [sp, #0x1c]
    str r0, [sp, #0x30]
    bl func_0202e19c
    bl func_0202e8a0
    ldr r0, [sp, #0x20]
    bl func_020367f0
    bl func_0202e090
    bl func_0202fed0
    ldr r0, [sp, #0x2c]
    cmp r0, #0x0
    beq L_0204ed34
    cmp r0, #0x1
    beq L_0204edec
    cmp r0, #0x2
    beq L_0204ef48
    b L_0204f050
L_0204ed34:
    ldr r0, [sp, #0x38]
    ldr r1, [sp, #0x3c]
    ldr r3, =data_020bb98c
    mov r2, r6
    bl func_0202e334
    ldr r0, [sp, #0x38]
    ldr r1, [sp, #0x40]
    ldr r3, =data_020bb9a3
    mov r2, r6
    bl func_0202e334
    ldr r0, [sp, #0x24]
    ldr r1, [sp, #0x44]
    str r0, [sp, #0x0]
    ldr r0, [sp, #0x38]
    ldr r3, =data_020bb9ba
    mov r2, r6
    bl func_0202e334
    ldr r0, [sp, #0x28]
    ldr r1, [sp, #0x20]
    bl func_02034ccc
    ldr r0, =data_020c2bec
    ldrh r0, [r0, #0x0]
    ands r0, r0, #0x4
    beq L_0204eda8
    add r0, sp, #0x60
    str r6, [sp, #0x2c]
    bl func_0202df94
    add r0, sp, #0x68
    bl func_0202df94
L_0204eda8:
    ldr r1, =0x414b
    add r0, sp, #0x70
    bl func_0202dfac
    cmp r0, #0x0
    ldrne r0, [sp, #0x24]
    ldr r1, =0x414b
    addne r0, r0, #0x80
    strne r0, [sp, #0x24]
    add r0, sp, #0x78
    bl func_0202dfac
    cmp r0, #0x0
    ldrne r0, [sp, #0x24]
    subne r0, r0, #0x80
    strne r0, [sp, #0x24]
    ldr r0, [sp, #0x24]
    str r0, [r9, #0x14]
    b L_0204f050
L_0204edec:
    ldr r1, =data_020bb9cf
    mov r0, r11
    bl func_0202e230
    add r0, sp, #0xa0
    str r0, [sp, #0x0]
    str r5, [sp, #0x4]
    add r0, sp, #0x60
    str r0, [sp, #0x8]
    add r0, sp, #0x68
    str r0, [sp, #0xc]
    add r0, sp, #0x118
    add r1, sp, #0x80
    add r2, sp, #0x84
    add r3, sp, #0x88
    bl func_0204f8a8
    mvn r1, #0x0
    cmp r0, r1
    beq L_0204ee40
    cmp r0, #0x1
    beq L_0204ee5c
    b L_0204f050
L_0204ee40:
    ldr r0, [sp, #0x48]
    str r0, [sp, #0x2c]
    add r0, sp, #0x60
    bl func_0202df94
    add r0, sp, #0x68
    bl func_0202df94
    b L_0204f050
L_0204ee5c:
    cmp r7, #0x0
    beq L_0204ee74
    add r1, r9, #0x11
    swpb r0, r6, [r1]
    mov r0, r9
    bl func_020326a8
L_0204ee74:
    cmp r8, #0x0
    beq L_0204eea4
    mov r0, r10
    bl func_02031664
    mov r0, r10
    bl func_02031930
    cmp r8, #0x0
    beq L_0204eea4
    mov r0, r8
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0xc]
    blx r1
L_0204eea4:
    ldr r0, [sp, #0x4c]
    mov r1, r11
    mov r2, r5
    bl func_0202f0d0
    movs r8, r0
    beq L_0204eef8
    add r1, sp, #0x98
    bl func_020324b4
    ldr r0, =data_020ba5e8
    str r0, [r8, #0x0]
    bl func_0206e2f8
    cmp r0, #0x0
    beq L_0204eef8
    mov r0, r8
    bl func_02031e84
    mov r0, r8
    bl func_02031d3c
    add r1, r8, #0x1c
    ldrh r0, [r1, #0x0]
    orr r0, r0, #0x8
    strh r0, [r1, #0x0]
L_0204eef8:
    mov r0, r10
    mov r1, r8
    bl func_020319c4
    mov r0, r10
    bl func_02031974
    mov r0, r10
    mov r1, r5
    bl func_020316a8
    cmp r7, #0x0
    beq L_0204f050
    mov r0, r9
    mov r1, r5
    bl func_02032720
    add r1, r9, #0x11
    swpb r0, r11, [r1]
    add r1, r9, #0x10
    ldrb r0, [r1, #0x0]
    orr r0, r0, #0x1
    swpb r0, r0, [r1]
    b L_0204f050
L_0204ef48:
    ldr r1, =data_020bb9e7
    mov r0, r11
    bl func_0202e230
    add r0, sp, #0xe4
    str r0, [sp, #0x0]
    str r6, [sp, #0x4]
    add r0, sp, #0x60
    str r0, [sp, #0x8]
    add r0, sp, #0x68
    str r0, [sp, #0xc]
    add r0, sp, #0x15c
    add r1, sp, #0x8c
    add r2, sp, #0x90
    add r3, sp, #0x94
    bl func_0204f8a8
    mvn r1, #0x0
    cmp r0, r1
    beq L_0204ef9c
    cmp r0, #0x1
    beq L_0204efa4
    b L_0204f050
L_0204ef9c:
    str r5, [sp, #0x2c]
    b L_0204f050
L_0204efa4:
    cmp r7, #0x0
    beq L_0204efd8
    add r1, r9, #0x11
    swpb r0, r6, [r1]
    mov r0, r9
    bl func_020326a8
    cmp r7, #0x0
    beq L_0204efd4
    mov r0, r7
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0xc]
    blx r1
L_0204efd4:
    mov r7, r5
L_0204efd8:
    ldrsb r0, [sp, #0xe4]
    cmp r0, #0x0
    beq L_0204f040
    ldr r0, [sp, #0x4c]
    mov r1, r11
    mov r2, r5
    bl func_0202f0d0
    movs r7, r0
    beq L_0204f008
    add r1, sp, #0xd8
    bl func_02032450
    mov r7, r0
L_0204f008:
    mov r0, r9
    mov r1, r7
    mov r2, r10
    bl func_020325fc
    mov r0, r9
    mov r1, r5
    bl func_02032720
    add r1, r9, #0x11
    swpb r0, r11, [r1]
    add r1, r9, #0x10
    ldrb r0, [r1, #0x0]
    orr r0, r0, #0x1
    swpb r0, r0, [r1]
    b L_0204f050
L_0204f040:
    mov r0, r9
    mov r1, r5
    mov r2, r10
    bl func_020325fc
L_0204f050:
    bl func_02030070
    ldrb r0, [r9, #0x11]
    cmp r0, #0x4
    bne L_0204f198
    mov r0, r9
    bl func_02032a18
    ldr r1, [r9, #0x14]
    ldr r2, [sp, #0x20]
    add ip, r9, #0x18
    mul r1, r2, r1
    ldr r2, =0x1f5dc6ff
    str r1, [sp, #0x5c]
    smull r1, r3, r2, r1
    str r1, [sp, #0x58]
    ldr r1, [sp, #0x5c]
    ldr lr, [ip, #0x0]
    mov r1, r1, lsr #0x1f
    mov r3, r3, asr #0xb
    add r3, r1, r3
    add r1, lr, r3
    str r1, [ip, #0x0]
    ldr r1, [r9, #0x14]
    cmp r1, #0x0
    bge L_0204f120
    ldr r1, [r9, #0x18]
    cmp r1, #0x0
    bge L_0204f18c
    ldr r1, [ip, #0x0]
    add r0, r1, r0
    str r0, [ip, #0x0]
    ldr r0, =data_020d0920
    ldr r2, [r4, #0x0]
    ldr r1, [r0, #0x0]
    ldr r0, [r4, #0x4]
    add r2, r2, r1
    ldr r1, =0xfff
    str r2, [r4, #0x0]
    and r1, r2, r1
    str r1, [r4, #0x0]
    ldr r1, =data_020d0920
    ldr r2, [r1, #0x4]
    ldr r1, [r4, #0x8]
    add r0, r0, r2
    str r0, [r4, #0x4]
    ldr r0, =data_020d0920
    ldr r0, [r0, #0x8]
    add r1, r1, r0
    ldr r0, =0xfff
    str r1, [r4, #0x8]
    and r0, r1, r0
    str r0, [r4, #0x8]
    b L_0204f18c
L_0204f120:
    ldr r1, [r9, #0x18]
    cmp r1, r0
    blt L_0204f18c
    ldr r1, [ip, #0x0]
    sub r0, r1, r0
    str r0, [ip, #0x0]
    ldr r0, =data_020d0920
    ldr r2, [r4, #0x0]
    ldr r1, [r0, #0x0]
    ldr r0, [r4, #0x4]
    add r2, r2, r1
    ldr r1, =0xfff
    str r2, [r4, #0x0]
    and r1, r2, r1
    str r1, [r4, #0x0]
    ldr r1, =data_020d0920
    ldr r2, [r1, #0x4]
    ldr r1, [r4, #0x8]
    add r0, r0, r2
    str r0, [r4, #0x4]
    ldr r0, =data_020d0920
    ldr r0, [r0, #0x8]
    add r1, r1, r0
    ldr r0, =0xfff
    str r1, [r4, #0x8]
    and r0, r1, r0
    str r0, [r4, #0x8]
L_0204f18c:
    mov r0, r9
    ldr r1, [r9, #0x18]
    bl func_02032a38
L_0204f198:
    ldr r2, [sp, #0x20]
    ldr r1, =func_0204fb74
    mov r0, r11
    bl func_02024660
    bl func_020b0c20
    ldr r0, [sp, #0x28]
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x18]
    blx r1
    ldr r1, =func_0204fba8
    mov r0, r6
    mov r2, r5
    bl func_02024660
    bl func_0204f3b0
    ldr r0, [sp, #0x14]
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    beq L_0204f258
    bl func_0200b00c
    ldr r2, [sp, #0x30]
    mov lr, #0x0
    subs ip, r0, r2
    ldr r0, [sp, #0x1c]
    ldr r2, =0x82ea
    sbc r0, r1, r0
    str r0, [sp, #0x50]
    mov r0, #0xfa00
    str r0, [sp, #0x54]
    umull r0, r1, ip, r0
    mla r1, ip, lr, r1
    ldr lr, [sp, #0x50]
    ldr ip, [sp, #0x54]
    mov r3, r5
    mla r1, lr, ip, r1
    bl _ll_udiv
    bl func_0201dd6c
    mov r1, r0
    ldr r0, =0x42c80000
    bl func_0201e0b4
    ldr r1, =0x46829600
    bl func_0201d274
    bl func_0201d964
    mov r2, r0
    mov r3, r1
    ldr r0, [sp, #0x48]
    ldr r1, =data_020bba03
    bl func_0202e534
    bl func_0202f134
L_0204f258:
    bl func_0206959c
    ldr r1, [sp, #0x48]
    ldr r0, =0x4000540
    str r1, [r0, #0x0]
    ldr r0, [sp, #0x10]
    ldr r0, [r0, #0x0]
    cmp r0, #0x0
    bne L_0204ecc8
L_0204f278:
    ldr r0, [sp, #0x28]
    cmp r0, #0x0
    beq L_0204f298
    cmp r0, #0x0
    beq L_0204f298
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_0204f298:
    cmp r10, #0x0
    beq L_0204f2b8
    cmp r10, #0x0
    beq L_0204f2b8
    mov r0, r10
    ldr r1, [r0, #0x0]
    ldr r1, [r1, #0x4]
    blx r1
L_0204f2b8:
    cmp r9, #0x0
    beq L_0204f2dc
    cmp r9, #0x0
    beq L_0204f2dc
    mov r0, r9
    bl func_02032a4c
    mov r0, r9
    mov r1, #0x0
    bl func_0202f090
L_0204f2dc:
    bl func_02024764
    bl func_02032c84
    bl func_020325a0
    mov r0, #0x1
    bl func_020b0b70
    mov r0, #0x2
    mov r1, #0x3
    bl func_020adcb0
    mov r3, #0x0
    str r3, [sp, #0x0]
    ldr r0, =0x7fff
    mov r1, #0x1
    mov r2, r0
    bl func_0200692c
    mov r2, #0x2
    ldr r1, =0x4000540
    ldr r0, =0xffff
    str r2, [r1, #0x0]
    bl func_0202ead0
    bl func_0202e8a0
    bl func_0202e19c
    add sp, sp, #0x1a4
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
