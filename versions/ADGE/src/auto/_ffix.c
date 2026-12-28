/* Metrowerks runtime: float to int, conditional returns with the flags live.
 * ASM: hand-written assembly in the original, same instructions as in
 * github.com/sturmds/advance-wars-dual-strike-decomp (CC0) src/sdk/runtime/ffix.c */
extern void func_0205e6c0();
extern void func_020638d0();
// clang-format off
asm void _ffix(void) {
    bic r1, r0, #-2147483648
    mov r2, #158
    subs r2, r2, r1, lsr #23
    ble L_0205d264
    cmp r2, #32
    bge L_0205d230
    mov r1, r1, lsl #8
    orr r1, r1, #-2147483648
    cmp r0, #0
    mov r0, r1, lsr r2
    rsbmi r0, r0, #0
    rsb r2, r2, #32
    movs r1, r1, lsl r2
    bxeq lr
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_020638d0
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #4096
    bne L_0205d2b0
    orr r3, r3, #16
    str r3, [r2]
    bx lr
L_0205d230:
    movs r0, r1
    bxeq lr
    mov r0, #0
    stmfd sp!, {r0, r2, r3, r12, lr}
    bl func_020638d0
    mov r1, r0
    ldmfd sp!, {r0, r2, r3, r12, lr}
    ldr r3, [r1]
    tst r3, #4096
    bne L_0205d2b0
    orr r3, r3, #16
    str r3, [r1]
    bx lr
L_0205d264:
    cmp r0, #-822083584
    beq L_0205d290
    stmfd sp!, {r0, r1, r3, r12, lr}
    bl func_020638d0
    mov r2, r0
    ldmfd sp!, {r0, r1, r3, r12, lr}
    ldr r3, [r2]
    tst r3, #256
    bne L_0205d29c
    orr r3, r3, #1
    str r3, [r2]
L_0205d290:
    mvn r0, r0, asr #31
    add r0, r0, #-2147483648
    bx lr
L_0205d29c:
    ldr r1, [pc, #32]
    stmfd sp!, {lr}
    bl func_0205e6c0
    ldmfd sp!, {lr}
    bx lr
L_0205d2b0:
    ldr r1, [pc, #16]
    stmfd sp!, {lr}
    bl func_0205e6c0
    ldmfd sp!, {lr}
    bx lr
    dcd 0x04c00048
    dcd 0x40c00048
}
// clang-format on
