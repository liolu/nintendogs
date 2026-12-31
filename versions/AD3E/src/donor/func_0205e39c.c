/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* Hand-written assembly in the original: see config/asm_allowed.txt. */
extern void func_020638d0();
// clang-format off
asm void func_0205e39c(void) {
    and r2, r0, #31
    and r3, r0, #2031616
    orr r0, r2, r3, lsr #8
    and r2, r1, #31
    and r3, r1, #2031616
    orr r1, r2, r3, lsr #8
    stmfd sp!, {r0, r1, r2, ip, lr}
    bl func_020638d0
    mov r3, r0
    ldmfd sp!, {r0, r1, r2, ip, lr}
    ldr r2, [r3]
    bic ip, r2, r0
    eor ip, ip, r1
    str ip, [r3]
    and r0, r2, #31
    and r2, r2, #7936
    orr r0, r0, r2, lsl #8
    orr r0, r0, #1073741824
    bx lr
}
// clang-format on
