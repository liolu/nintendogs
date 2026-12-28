#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_020191e4();
extern void func_0201e4a0();
extern void func_0202c748();
extern void func_020327f8();
extern void func_02032a78();
extern void func_0203668c();
extern void func_0203e8b8();
extern void func_02042cd0();
extern void func_02042d0c();
extern void func_02042d48();
extern void func_02042dd4();
extern void func_02042e14();
extern void func_02047bf8();
extern void func_ov002_02180bf8();
extern void func_ov002_02186fc0();
extern void func_ov002_02192e60();
extern char data_02138589[];
extern char data_0214a674[];
extern char data_021554c8[];
// clang-format off
asm void func_ov002_021787f8(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, lr}
    mov r7, r0
    mov r6, r1
    mov r5, r2
    bl func_0203e8b8
    ldrsh r1, [r7, #0xf0]
    mov r4, r0
    add r0, r1, #0x3
    cmp r0, #0x7
    addls pc, pc, r0, lsl #0x2
    b L_02179ac4_jp
L_021799e4_jp:
    b L_02179a04_jp
    b L_02179a04_jp
    b L_02179a04_jp
    b L_02179a0c_jp
    b L_02179a5c_jp
    b L_02179a5c_jp
    b L_02179a5c_jp
    b L_02179abc_jp
L_02179a04_jp:
    mov r0, r7
    bl func_02032a78
L_02179a0c_jp:
    ldrsb r0, [r7, #0xa4]
    cmp r0, #0x2
    beq L_02179a54_jp
    ldrsb r0, [r7, #0xa6]
    cmp r0, #0x6
    addls pc, pc, r0, lsl #0x2
    b L_02179a44_jp
L_02179a28_jp:
    b L_02179a4c_jp
    b L_02179a4c_jp
    b L_02179a44_jp
    b L_02179a44_jp
    b L_02179a44_jp
    b L_02179a4c_jp
    b L_02179a4c_jp
L_02179a44_jp:
    mov r8, #0x12c
    b L_02179ac8_jp
L_02179a4c_jp:
    mov r8, #0xc8
    b L_02179ac8_jp
L_02179a54_jp:
    mov r8, #0x32
    b L_02179ac8_jp
L_02179a5c_jp:
    ldrsb r0, [r7, #0xa4]
    cmp r0, #0x2
    beq L_02179ab4_jp
    ldrsb r0, [r7, #0xa6]
    cmp r0, #0x8
    addls pc, pc, r0, lsl #0x2
    b L_02179a9c_jp
L_02179a78_jp:
    b L_02179aa4_jp
    b L_02179a9c_jp
    b L_02179a9c_jp
    b L_02179aa4_jp
    b L_02179aac_jp
    b L_02179a9c_jp
    b L_02179a9c_jp
    b L_02179aac_jp
    b L_02179aac_jp
L_02179a9c_jp:
    mov r8, #0x14
    b L_02179ac8_jp
L_02179aa4_jp:
    mov r8, #0x28
    b L_02179ac8_jp
L_02179aac_jp:
    mov r8, #0x3c
    b L_02179ac8_jp
L_02179ab4_jp:
    mov r8, #0x28
    b L_02179ac8_jp
L_02179abc_jp:
    mov r8, #0x30c
    b L_02179ac8_jp
L_02179ac4_jp:
    mov r8, #0x50
L_02179ac8_jp:
    ldr r0, =data_021554c8
    add r3, r7, #0x3d8
    ldr r0, [r0, #0x0]
    ldr r0, [r0, #0x1c]
    add r0, r0, #0x30
    ldmia r0, {r0, r1, r2}
    stmia r3, {r0, r1, r2}
    mov r0, r7
    mov r1, r6
    bl func_0201e4a0
    mov r0, r7
    bl func_ov002_02180bf8
    ldrsb r0, [r7, #0xa4]
    cmp r0, #0x5
    addls pc, pc, r0, lsl #0x2
    b L_02179b78_jp
L_02179b08_jp:
    b L_02179b70_jp
    b L_02179b64_jp
    b L_02179b44_jp
    b L_02179b38_jp
    b L_02179b2c_jp
    b L_02179b20_jp
L_02179b20_jp:
    mov r0, r7
    bl func_02042cd0
    b L_02179b78_jp
L_02179b2c_jp:
    mov r0, r7
    bl func_02042d0c
    b L_02179b78_jp
L_02179b38_jp:
    mov r0, r7
    bl func_02042d48
    b L_02179b78_jp
L_02179b44_jp:
    mov r0, r7
    add ip, r7, #0xb0
    mov r3, #0x1
    mov r1, #0x2
    mov r2, #0x10
    swpb r3, r3, [ip]
    bl func_02047bf8
    b L_02179b78_jp
L_02179b64_jp:
    mov r0, r7
    bl func_02042dd4
    b L_02179b78_jp
L_02179b70_jp:
    mov r0, r7
    bl func_02042e14
L_02179b78_jp:
    cmp r4, #0x0
    beq L_02179b90_jp
    mov r0, r7
    mov r1, #0x2
    mov r2, #0x1
    bl func_02047bf8
L_02179b90_jp:
    ldrsh r0, [r7, #0xf0]
    cmp r0, #0x4
    bne L_02179bdc_jp
    ldr r0, [r7, #0x9e4]
    mov r1, #0x64
    ldrh r3, [r0, #0x0]
    ldr r2, =data_02138589
    mov r0, r7
    mul r1, r3, r1
    ldrsb r2, [r2, r1]
    mov r1, #0x3
    add r2, r2, #0x8
    mov r2, r2, lsl #0x10
    mov r2, r2, asr #0x10
    bl func_02047bf8
    mov r0, r7
    mov r1, #0x2
    mov r2, #0x0
    bl func_02047bf8
L_02179bdc_jp:
    add r0, r7, #0x100
    ldrh r0, [r0, #0x12]
    cmp r0, #0x0
    beq L_02179c94_jp
    ldrsh r0, [r7, #0xf0]
    cmp r0, #0x1
    beq L_02179c0c_jp
    mov r0, r7
    mov r1, #0x1
    bl func_0202c748
    cmp r0, #0x0
    beq L_02179c94_jp
L_02179c0c_jp:
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x3
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    movs r0, r1, lsr #0x10
    beq L_02179c5c_jp
    cmp r0, #0x1
    beq L_02179c70_jp
    cmp r0, #0x2
    beq L_02179c84_jp
    b L_02179c94_jp
L_02179c5c_jp:
    mov r0, r7
    mov r1, #0x3e
    mov r2, #0x2
    bl func_020327f8
    b L_02179c94_jp
L_02179c70_jp:
    mov r0, r7
    mov r1, #0x3f
    mov r2, #0x2
    bl func_020327f8
    b L_02179c94_jp
L_02179c84_jp:
    mov r0, r7
    mov r1, #0x40
    mov r2, #0x2
    bl func_020327f8
L_02179c94_jp:
    mov r0, r7
    bl func_020191e4
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    add r0, r7, #0x100
    ldrh r1, [r0, #0xa]
    cmp r1, r8
    bge L_02179d08_jp
    sub r0, r8, #0x14
    cmp r1, r0
    ldmlefd sp!, {r4, r5, r6, r7, r8, lr}
    bxle lr
    ldr r0, =data_0214a674
    ldr r1, =0x10dcd
    ldr r0, [r0, #0x0]
    mov r2, #0x14
    ldr r3, [r0, #0x0]
    mul r1, r3, r1
    add r3, r1, #0x1
    mov r1, r3, lsl #0x10
    mov r1, r1, lsr #0x10
    mul r2, r1, r2
    mov r1, r2, lsr #0x10
    mov r1, r1, lsl #0x10
    str r3, [r0, #0x0]
    movs r0, r1, lsr #0x10
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
L_02179d08_jp:
    mov r1, r6, lsl #0x10
    mov r0, r7
    mov r2, r4
    mov r1, r1, asr #0x10
    mov r3, #0x1
    bl func_0203668c
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, r8, lr}
    bxne lr
    cmp r4, #0x0
    beq L_02179d4c_jp
    mov r0, r7
    mov r1, r4
    mov r2, r6
    bl func_ov002_02192e60
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
L_02179d4c_jp:
    mov r0, r7
    mov r1, r6
    mov r2, r5
    bl func_ov002_02186fc0
    ldmfd sp!, {r4, r5, r6, r7, r8, lr}
    bx lr
}
// clang-format on
