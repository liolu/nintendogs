#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202c4b0();
extern void func_020307a8();
extern void func_020331e4();
extern void func_02035bb0();
extern void func_02047c30();
extern void func_ov002_02186c30();
extern char data_0214a674[];
// clang-format off
asm void func_ov002_02182d88(void) {
    stmfd sp!, {r4, r5, r6, lr}
    mov r5, r0
    add r0, r5, #0x100
    ldrh r0, [r0, #0xa]
    mov r4, #0x0
    cmp r0, #0x3c
    bls L_02183fa0_jp
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r3, [r1, #0x0]
    mov r1, #0x1e
    ldr r2, [r3, #0x0]
    mul r0, r2, r0
    add r2, r0, #0x1
    mov r0, r2, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r1, r0, r1
    mov r0, r1, lsr #0x10
    mov r0, r0, lsl #0x10
    movs r0, r0, lsr #0x10
    str r2, [r3, #0x0]
    moveq r4, #0x1
L_02183fa0_jp:
    mov r0, r5
    bl func_0202c4b0
    mov r0, r5
    bl func_020307a8
    mov r6, r0
    mov r0, r5
    mov r1, r6
    bl func_ov002_02186c30
    cmp r6, #0x0
    add r0, r5, #0x100
    mov r3, #0x1
    strh r3, [r0, #0x2a]
    mov r2, #0x0
    addne r1, r5, #0xa2
    strh r2, [r0, #0x2c]
    swpneb r0, r3, [r1]
    addeq r1, r5, #0xa2
    swpeqb r0, r2, [r1]
    mov r1, #0x4
    mov r0, r5
    bl func_02035bb0
    cmp r0, #0x0
    movne r0, #0x1
    bne L_02184020_jp
    mov r0, r5
    mov r1, #0x4
    mov r2, #0x1f
    mov r3, #0x0
    bl func_020331e4
    cmp r0, #0x0
    movne r0, #0x1
    moveq r0, #0x0
L_02184020_jp:
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, lr}
    bxne lr
    cmp r4, #0x0
    ldmeqfd sp!, {r4, r5, r6, lr}
    bxeq lr
    ldr r1, =0x172
    mov r0, r5
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, lr}
    bx lr
}
// clang-format on
