#include "m2c.h"

/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020a1b40();
extern void func_02090a64();
extern void func_02093eb0();
extern void func_020fc7c8();
extern void func_02101160();
extern void func_021012c8();
extern void func_021018dc();
extern void func_02101d3c();
extern void func_02109010();
extern void func_0210e9b4();
extern void func_0210ea8c();
extern void func_02112668();
extern void func_02112920();
extern void func_02112d44();
extern void func_02112da0();
extern void func_02112f60();
extern void func_02112f94();
extern char data_02133018[];
extern char data_0213301c[];
extern char data_02133020[];
extern char data_02133024[];
extern char data_02133038[];
extern char data_02133044[];
extern char data_02145e90[];
extern char data_02145ea4[];
extern char data_02145eb8[];
extern char data_02145ed4[];
extern char data_02145ee8[];
extern char data_02145f04[];
extern char data_02145f20[];
extern char data_02145f3c[];
extern char data_02145f58[];
extern char data_02158e90[];
extern char data_0215bca8[];
// clang-format off
asm void func_020f304c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    sub sp, sp, #0x1c
    mov r11, r0
    mov r2, #0x0
    str r2, [r11, #0x8]
    str r2, [r11, #0x0]
    ldr r1, [r11, #0x0]
    mov r0, #0x64000
    str r1, [r11, #0x4]
    str r0, [r11, #0xc]
    str r2, [r11, #0x10]
    mov r0, #0x78000
    str r0, [r11, #0x14]
    str r2, [r11, #0x18]
    str r2, [r11, #0x1c]
    str r2, [r11, #0x20]
    mov r0, #0x1b000
    str r0, [r11, #0x24]
    add r1, r11, #0x28
    mvn r2, #0x1
    swpb r0, r2, [r1]
    add r1, r11, #0x2a
    mvn r0, #0x0
    swpb r0, r0, [r1]
    add r1, r11, #0x1000
    mov r0, #0x12
    str r2, [r1, #0xc94]
    bl func_0210ea8c
    ldr r1, =data_02145e90
    mov r0, #0x12
    bl func_0210e9b4
    mov r4, r0
    ldr r1, =data_02145ea4
    mov r0, #0x12
    bl func_0210e9b4
    mov r7, r0
    ldr r1, =data_02145eb8
    mov r0, #0x12
    bl func_0210e9b4
    mov r6, r0
    ldr r1, =data_02145ed4
    mov r0, #0x12
    bl func_0210e9b4
    mov r10, r0
    mov r0, #0x12
    ldr r1, =data_02145ee8
    bl func_0210e9b4
    mov r1, r4
    mov r4, r0
    mov r0, #0x2
    bl func_02112f60
    mov r0, #0x2
    mov r1, r7
    bl func_02112f94
    mov r0, #0x2
    mov r1, r6
    bl func_02112da0
    mov r1, r4
    mov r0, #0x2
    bl func_02112d44
    bl func_02101d3c
    mov r8, #0x0
    ldr r5, =data_02133018
    ldr r4, =data_0213301c
    str r8, [sp, #0x8]
    str r8, [sp, #0xc]
    str r8, [sp, #0x10]
    mov r9, #0xc9
L_02104dd0:
    ldr r0, [sp, #0x8]
    mov r1, r6
    str r0, [sp, #0x0]
    ldrb r3, [r5, #0x0]
    mov r2, r7
    bl func_021018dc
    ldrb r1, [r5, #0x0]
    ldr r0, [sp, #0xc]
    bl func_021012c8
    ldr r0, =data_02158e90
    mov r1, r9
    ldr r0, [r0, #0x0]
    mov r2, r8
    ldr r0, [r0, #0x30]
    bl func_02090a64
    str r0, [sp, #0x0]
    ldrb r2, [r5, #0x0]
    ldrb r3, [r4, #0x0]
    ldr r0, [sp, #0x10]
    mov r1, r10
    bl func_02101160
    add r8, r8, #0x1
    add r5, r5, #0x1
    add r4, r4, #0x1
    cmp r8, #0x2
    blt L_02104dd0
    ldr r1, =data_0215bca8
    mov r3, #0x4
    ldr r0, [r1, #0x0]
    mov r2, #0x0
    add r0, r0, #0xc000
    str r3, [r0, #0x838]
    ldr r0, [r1, #0x0]
    ldr r4, =data_02145f58
    add r0, r0, #0xc000
    str r2, [r0, #0x83c]
    ldr r1, =data_02145f04
    ldr r2, =data_02145f20
    ldr r3, =data_02145f3c
    mov r0, #0x12
    str r4, [sp, #0x0]
    bl func_020fc7c8
    ldr r5, =data_02133044
    mov r6, #0x0
    mov r4, #0x2
L_02104e84:
    ldr r1, [r11, #0x14]
    ldr r0, [r11, #0x18]
    mov r2, r1, lsl #0x4
    mov r3, r0, lsl #0x4
    ldrb r1, [r5, #0x0]
    mov r0, r4
    mov r2, r2, asr #0x10
    mov r3, r3, asr #0x10
    bl func_02112920
    add r6, r6, #0x1
    cmp r6, #0x12
    add r5, r5, #0x1
    blt L_02104e84
    ldr r6, =data_02133024
    mov r5, #0x0
    mov r4, #0x2
L_02104ec4:
    ldr r1, [r11, #0x20]
    ldr r0, [r11, #0x24]
    mov r2, r1, lsl #0x4
    mov r3, r0, lsl #0x4
    ldrb r1, [r6, #0x0]
    mov r0, r4
    mov r2, r2, asr #0x10
    mov r3, r3, asr #0x10
    bl func_02112920
    add r5, r5, #0x1
    cmp r5, #0x4
    add r6, r6, #0x1
    blt L_02104ec4
    add r0, r11, #0x6c
    bl func_02093eb0
    add r6, r11, #0x6c
    add r5, r11, #0xc0
    mov r4, #0x5
L_02104f0c:
    ldmia r6!, {r0, r1, r2, r3}
    stmia r5!, {r0, r1, r2, r3}
    subs r4, r4, #0x1
    bne L_02104f0c
    ldr r1, [r6, #0x0]
    mov r0, #0x0
    str r1, [r5, #0x0]
L_02104f28:
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_02104f94
L_02104f34:
    b L_02104f44
    b L_02104f6c
    b L_02104f84
    b L_02104f58
L_02104f44:
    ldrsb r3, [r11, #0x95]
    add r1, r11, r0
    add r2, r1, #0x68
    swpb r1, r3, [r2]
    b L_02104f94
L_02104f58:
    ldrsb r3, [r11, #0x94]
    add r1, r11, r0
    add r2, r1, #0x68
    swpb r1, r3, [r2]
    b L_02104f94
L_02104f6c:
    ldrb r3, [r11, #0x90]
    add r1, r11, r0
    add r2, r1, #0x68
    sub r1, r3, #0x1
    swpb r1, r1, [r2]
    b L_02104f94
L_02104f84:
    ldrsb r3, [r11, #0x92]
    add r1, r11, r0
    add r2, r1, #0x68
    swpb r1, r3, [r2]
L_02104f94:
    add r0, r0, #0x1
    cmp r0, #0x4
    blt L_02104f28
    bl func_02109010
    mov r0, #0x0
    ldr r9, =data_02133038
    ldr r8, =data_02133020
    str r0, [sp, #0x4]
    mov r4, r0
    str r0, [sp, #0x14]
    mov r6, #0x2
    mov r5, #0x1
L_02104fc4:
    ldrb r0, [r8, #0x0]
    ldr r10, [sp, #0x14]
    cmp r0, #0x0
    ble L_0210502c
    ldr r0, [sp, #0x4]
    add r7, r11, r0
L_02104fdc:
    ldrsb r0, [r7, #0x68]
    cmp r10, r0
    bne L_02105004
    ldrsb r1, [r9, r10]
    mov r0, r6
    mov r2, r5
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_02112668
    b L_0210501c
L_02105004:
    ldrsb r1, [r9, r10]
    mov r0, r6
    mov r2, r4
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_02112668
L_0210501c:
    ldrb r0, [r8, #0x0]
    add r10, r10, #0x1
    cmp r10, r0
    blt L_02104fdc
L_0210502c:
    ldr r0, [sp, #0x4]
    add r9, r9, #0x3
    add r0, r0, #0x1
    str r0, [sp, #0x4]
    cmp r0, #0x4
    add r8, r8, #0x1
    blt L_02104fc4
    mov r0, #0x3c
    bl func_020a1b40
    add sp, sp, #0x1c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, r11, lr}
    bx lr
}
// clang-format on
