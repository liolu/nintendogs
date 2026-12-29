/* compiler: 1.2/base */
/* NitroSDK OS_IrqHandler_ThreadSwitch (saves and restores the CPU mode with msr/mrs and ldm^) */
extern char data_021550e8[];
extern char data_027c08ac[];
extern char func_0209763c[];
extern char func_020976a8[];
// clang-format off
asm void func_01ffe9a4(void) {
    ldr ip, =data_027c08ac
    ldrh r3, [ip, #0x0]
    mov r0, #0x0
    cmp r3, #0x0
    beq L_01ffe9ec
    strh r0, [ip, #0x0]
    ldr ip, =data_021550e8
    mov r1, #0x1
    strh r1, [ip, #0x0]
    ldr ip, [ip, #0xc]
    mov r2, #0x1
L_01ffe9d0:
    cmp ip, #0x0
    beq L_01ffe9ec
    ldr r0, [ip, #0x6c]
    tst r3, r1, lsl r0
    strne r2, [ip, #0x64]
    ldr ip, [ip, #0x68]
    b L_01ffe9d0
L_01ffe9ec:
    ldr ip, =data_021550e8
    ldrh r1, [ip, #0x0]
    cmp r1, #0x0
    ldreq pc, [sp], #4
    mov r1, #0x0
    strh r1, [ip, #0x0]
    mov r3, #0xd2
    msr cpsr_c, r3
    add r2, ip, #0xc
    ldr r1, [r2, #0x0]
L_01ffea14:
    cmp r1, #0x0
    ldrneh r0, [r1, #0x64]
    cmpne r0, #0x1
    ldrne r1, [r1, #0x68]
    bne L_01ffea14
    cmp r1, #0x0
    bne L_01ffea3c
L_01ffea30:
    mov r3, #0x92
    msr cpsr_c, r3
    ldr pc, [sp], #4
L_01ffea3c:
    ldr r0, [ip, #0x8]
    cmp r1, r0
    beq L_01ffea30
    ldr r3, [ip, #0x10]
    cmp r3, #0x0
    beq L_01ffea64
    stmfd sp!, {r0, r1, ip}
    mov lr, pc
    bx r3
    ldmfd sp!, {r0, r1, ip}
L_01ffea64:
    str r1, [ip, #0x8]
    mrs r2, spsr
    str r2, [r0, #0x0]!
    stmfd sp!, {r0, r1}
    add r0, r0, #0x0
    add r0, r0, #0x48
    ldr r1, =func_020976a8
    blx r1
    ldmfd sp!, {r0, r1}
    ldmib sp!, {r2, r3}
    stmib r0!, {r2, r3}
    ldmib sp!, {r2, r3, ip, lr}
    stmib r0!, {r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, ip, sp, lr}^
    stmib r0!, {lr}
    mov r3, #0xd3
    msr cpsr_c, r3
    stmib r0!, {sp}
    stmfd sp!, {r1}
    add r0, r1, #0x0
    add r0, r0, #0x48
    ldr r1, =func_0209763c
    blx r1
    ldmfd sp!, {r1}
    ldr sp, [r1, #0x44]
    mov r3, #0xd2
    msr cpsr_c, r3
    ldr r2, [r1, #0x0]!
    msr spsr_fc, r2
    ldr lr, [r1, #0x40]
    ldmib r1!, {r0, r1, r2, r3, r4, r5, r6, r7, r8, r9, r10, r11, ip, sp, lr}^
    mov r0, r0
    stmda sp!, {r0, r1, r2, r3, ip, lr}
    ldmfd sp!, {pc}
}
// clang-format on
