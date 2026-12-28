#include "m2c.h"
/* Uses instructions the compiler never generates: written in assembly. */
extern void func_0202c704();
extern void func_0202c720();
extern void func_0202c748();
extern void func_0202ce3c();
extern void func_0203067c();
extern void func_02030730();
extern void func_020307a8();
extern void func_02031820();
extern void func_020327f8();
extern void func_02032b7c();
extern void func_020331e4();
extern void func_02033e44();
extern void func_02035e38();
extern void func_02037070();
extern void func_020392d8();
extern void func_0203d650();
extern void func_0203e8b8();
extern void func_02041a0c();
extern void func_02042c40();
extern void func_02043080();
extern void func_020430dc();
extern void func_020475b8();
extern void func_02047bf8();
extern void func_02047c30();
extern void func_0204dfa8();
extern void func_0206b570();
extern void func_0206b878();
extern void func_ov002_02186c30();
extern void func_ov002_02192e60();
extern char data_021378d0[];
extern char data_0213796c[];
extern char data_0214a674[];
extern char data_021554b0[];
extern char data_021554c8[];
// clang-format off
asm void func_ov002_0217466c(void) {
    stmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    mov r9, r0
    ldrsb r0, [r9, #0xa4]
    mov r8, r1
    mov r10, r2
    mov r7, r3
    cmp r0, #0x1
    mov r6, #0x0
    mov r5, #0x3c
    beq L_02175868_jp
    cmp r0, #0x2
    addeq r0, r5, #0xf0
    moveq r0, r0, lsl #0x10
    moveq r5, r0, asr #0x10
    b L_02175874_jp
L_02175868_jp:
    add r0, r5, #0x3c
    mov r0, r0, lsl #0x10
    mov r5, r0, asr #0x10
L_02175874_jp:
    ldrsb r0, [r9, #0xa7]
    cmp r0, #0x0
    beq L_02175888_jp
    cmp r0, #0x1
    bne L_02175894_jp
L_02175888_jp:
    add r0, r5, #0x78
    mov r0, r0, lsl #0x10
    mov r5, r0, asr #0x10
L_02175894_jp:
    mov r1, #0x0
    ldr r0, =0x4000304
    str r1, [r9, #0x488]
    ldrh r0, [r0, #0x0]
    and r0, r0, #0x8000
    movs r0, r0, asr #0xf
    bne L_02175b00_jp
    bl func_0206b878
    ldrsb r1, [r9, #0x88]
    cmp r1, r0
    bne L_02175b00_jp
    bl func_0204dfa8
    ldrsb r1, [r9, #0x88]
    cmp r1, r0
    bne L_02175b00_jp
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    beq L_021758f8_jp
    mov r0, r9
    mov r1, #0x1
    mov r2, #0x5
    bl func_02031820
    b L_02175908_jp
L_021758f8_jp:
    mov r0, r9
    mov r1, #0x1
    mvn r2, #0x31
    bl func_02031820
L_02175908_jp:
    ldr r0, [sp, #0x20]
    cmp r0, #0x0
    beq L_0217591c_jp
    mov r0, r9
    bl func_02042c40
L_0217591c_jp:
    mov r0, r9
    bl func_020307a8
    mov r4, r0
    mov r0, r9
    mov r1, r4
    bl func_ov002_02186c30
    cmp r4, #0x0
    beq L_02175978_jp
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldr r1, [r0, #0x98]
    ldr r0, [r0, #0x94]
    cmp r1, #0x0
    rsble r1, r1, #0x0
    cmp r0, #0x0
    rsble r0, r0, #0x0
    add r0, r0, r1
    cmp r0, #0x2
    addgt r0, r9, #0x100
    ldrgth r1, [r0, #0x2c]
    addgt r1, r1, #0x1
    strgth r1, [r0, #0x2c]
    bgt L_0217598c_jp
L_02175978_jp:
    add r0, r9, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #0x0
    subne r1, r1, #0x1
    strneh r1, [r0, #0x2c]
L_0217598c_jp:
    ldr r0, [sp, #0x28]
    cmp r0, #0x0
    beq L_02175a14_jp
    str r4, [r9, #0x488]
    add r0, r9, #0x100
    ldrh r1, [r0, #0x2c]
    cmp r1, #0x14
    bls L_021759d8_jp
    sub r0, r5, #0x14
    cmp r1, r0
    ble L_021759d8_jp
    ldrsh r2, [sp, #0x30]
    mov r0, r9
    mov r1, #0x1
    bl func_02047bf8
    ldrsb r0, [sp, #0x38]
    add r1, r9, #0xb0
    swpb r0, r0, [r1]
    b L_021759f4_jp
L_021759d8_jp:
    ldrsh r2, [sp, #0x34]
    mov r0, r9
    mov r1, #0x1
    bl func_02047bf8
    ldrsb r0, [sp, #0x3c]
    add r1, r9, #0xb0
    swpb r0, r0, [r1]
L_021759f4_jp:
    ldr r0, [r9, #0x488]
    cmp r0, #0x0
    addne r1, r9, #0xa2
    movne r0, #0x1
    swpneb r0, r0, [r1]
    addeq r1, r9, #0xa2
    moveq r0, #0x0
    swpeqb r0, r0, [r1]
L_02175a14_jp:
    mov r0, r9
    mov r1, #0x25
    bl func_0202c748
    cmp r0, #0x0
    beq L_02175a50_jp
    mov r0, r9
    bl func_020430dc
    cmp r0, #0x0
    beq L_02175b00_jp
    ldrsb r1, [r9, #0x88]
    mov r0, #0x8
    bl func_0206b570
    mov r0, r9
    bl func_02043080
    b L_02175b00_jp
L_02175a50_jp:
    cmp r7, #0x0
    beq L_02175b00_jp
    add r0, r9, #0x100
    ldrh r0, [r0, #0x28]
    cmp r0, #0x64
    bls L_02175a78_jp
    mov r0, r9
    mov r1, #0x0
    bl func_02037070
    b L_02175b00_jp
L_02175a78_jp:
    ldr r1, =data_021554c8
    mvn r0, #0x45
    ldr r2, [r1, #0x0]
    ldrsh r1, [r2, #0x86]
    cmp r1, r0
    ble L_02175ae4_jp
    cmp r1, #0x46
    bge L_02175ae4_jp
    ldrsh r0, [r2, #0x88]
    cmp r0, #0x4b
    ble L_02175ae4_jp
    mov r0, r9
    bl func_020430dc
    cmp r0, #0x0
    beq L_02175ac8_jp
    ldrsb r1, [r9, #0x88]
    mov r0, #0xc
    bl func_0206b570
    mov r0, r9
    bl func_02043080
L_02175ac8_jp:
    ldr r0, =data_021554c8
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x84]
    ands r0, r0, #0x1
    movne r6, #0x1
    moveq r6, #0x0
    b L_02175b00_jp
L_02175ae4_jp:
    ldrsh r1, [r2, #0x88]
    mvn r0, #0x9
    cmp r1, r0
    bge L_02175b00_jp
    mov r0, r9
    mov r1, #0x0
    bl func_02037070
L_02175b00_jp:
    ldrsb r0, [r9, #0xa4]
    cmp r0, #0x1
    beq L_02175b24_jp
    mov r0, r9
    bl func_0202c704
    cmp r0, #0x0
    ldreq r0, [r9, #0x4ac]
    addeq r0, r0, #0x1
    streq r0, [r9, #0x4ac]
L_02175b24_jp:
    ldrsh r0, [r9, #0xf0]
    cmp r0, #0x1
    bne L_02175b38_jp
    mov r0, r9
    bl func_02032b7c
L_02175b38_jp:
    mov r0, r9
    mov r1, #0x1
    bl func_0202c748
    cmp r0, #0x0
    beq L_02175ba8_jp
    ldr r0, =data_021554b0
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x0]
    cmp r0, #0x11
    beq L_02175ba0_jp
    ldrsh r1, [r9, #0xf0]
    ldrb r2, [r9, #0xc4]
    mov r0, r9
    sub r1, r1, #0xc
    mov r1, r1, lsl #0x10
    mov r1, r1, lsr #0x10
    bl func_0202ce3c
    mov r1, r0
    mov r0, r9
    bl func_020475b8
    add r1, r8, #0x1
    mov r0, r9
    and r2, r1, #0xff
    mov r1, #0xe
    bl func_020327f8
    b L_02175ba8_jp
L_02175ba0_jp:
    mov r0, r9
    bl func_02032b7c
L_02175ba8_jp:
    ldr r0, [sp, #0x24]
    cmp r0, #0x0
    beq L_02175be4_jp
    ldrsh r1, [r9, #0xf2]
    ldrb r2, [r9, #0xc7]
    mov r0, r9
    bl func_0202c720
    cmp r0, #0x0
    bne L_02175be4_jp
    mov r0, r9
    mov r1, r8
    bl func_02035e38
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxne lr
L_02175be4_jp:
    mov r0, r9
    mov r1, r8
    mov r2, r10
    mov r3, #0x0
    bl func_020331e4
    cmp r0, #0x0
    ldmnefd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxne lr
    ldrsh r1, [r9, #0xf2]
    ldrb r2, [r9, #0xc7]
    mov r0, r9
    bl func_0202c720
    cmp r0, #0x0
    bne L_02175d28_jp
    mov r0, r9
    bl func_02030730
    cmp r0, #0x0
    bne L_02175c3c_jp
    mov r0, r9
    bl func_0203067c
    cmp r0, #0x0
    beq L_02175d28_jp
L_02175c3c_jp:
    mov r0, r9
    bl func_02030730
    cmp r0, #0x0
    beq L_02175c84_jp
    mov r0, r9
    bl func_0203e8b8
    movs r1, r0
    beq L_02175c74_jp
    ldr r2, =data_021378d0
    mov r0, r9
    ldr r2, [r2, r8, lsl #0x2]
    bl func_ov002_02192e60
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175c74_jp:
    mov r0, r9
    bl func_020392d8
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175c84_jp:
    mov r0, r9
    bl func_02041a0c
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_02175ce4_jp
L_02175c98_jp:
    b L_02175ca8_jp
    b L_02175cb8_jp
    b L_02175cc8_jp
    b L_02175cd8_jp
L_02175ca8_jp:
    ldr r1, =0x30f
    mov r0, r9
    bl func_02047c30
    b L_02175ce4_jp
L_02175cb8_jp:
    ldr r1, =0x311
    mov r0, r9
    bl func_02047c30
    b L_02175ce4_jp
L_02175cc8_jp:
    ldr r1, =0x312
    mov r0, r9
    bl func_02047c30
    b L_02175ce4_jp
L_02175cd8_jp:
    ldr r1, =0x313
    mov r0, r9
    bl func_02047c30
L_02175ce4_jp:
    ldrsh r0, [r9, #0xf0]
    cmp r0, #0x1
    bne L_02175d00_jp
    mov r0, r9
    bl func_02032b7c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175d00_jp:
    mov r0, r9
    mov r1, #0x1
    bl func_0202c748
    cmp r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
    mov r0, r9
    bl func_02032b7c
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175d28_jp:
    mov r0, r9
    bl func_02033e44
    cmp r0, #0x0
    beq L_02175d64_jp
    ldr r0, [sp, #0x2c]
    cmp r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
    ldr r1, =0x35a
    mov r0, r9
    bl func_02047c30
    mov r0, r9
    bl func_0203d650
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175d64_jp:
    add r0, r9, #0x100
    ldrh r0, [r0, #0x2c]
    cmp r0, r5
    ble L_02175df0_jp
    ldr r0, [r9, #0x488]
    cmp r0, #0x1
    beq L_02175d98_jp
    cmp r0, #0x2
    beq L_02175db4_jp
    cmp r0, #0x3
    beq L_02175dd0_jp
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175d98_jp:
    add r0, r8, #0xf5
    mov r1, r0, lsl #0x10
    mov r0, r9
    mov r1, r1, asr #0x10
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175db4_jp:
    add r0, r8, #0xfe
    mov r1, r0, lsl #0x10
    mov r0, r9
    mov r1, r1, asr #0x10
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175dd0_jp:
    ldr r1, =0x107
    mov r0, r9
    add r1, r8, r1
    mov r1, r1, lsl #0x10
    mov r1, r1, asr #0x10
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175df0_jp:
    cmp r6, #0x0
    beq L_02175e90_jp
    ldr r1, =data_0214a674
    ldr r0, =0x10dcd
    ldr r4, [r1, #0x0]
    mov r1, #0x14
    ldr r3, [r4, #0x0]
    ldr r2, =data_0213796c
    mul r0, r3, r0
    add r3, r0, #0x1
    mov r0, r3, lsl #0x10
    mov r0, r0, lsr #0x10
    mul r1, r0, r1
    str r3, [r4, #0x0]
    ldrsb r3, [r9, #0xa6]
    mov r0, r1, lsr #0x10
    mov r0, r0, lsl #0x10
    ldrb r1, [r2, r3]
    cmp r1, r0, lsr #0x10
    ble L_02175e90_jp
    ldrsb r0, [r9, #0xa4]
    cmp r0, #0x5
    addls pc, pc, r0, lsl #0x2
    b L_02175f3c_jp
L_02175e50_jp:
    b L_02175e68_jp
    b L_02175e7c_jp
    b L_02175e68_jp
    b L_02175e68_jp
    b L_02175f3c_jp
    b L_02175f3c_jp
L_02175e68_jp:
    ldr r1, =0x38f
    mov r0, r9
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175e7c_jp:
    ldr r1, =0x391
    mov r0, r9
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175e90_jp:
    ldr r0, [sp, #0x2c]
    cmp r0, #0x0
    ldmeqfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bxeq lr
    ldr r0, =data_021554b0
    ldr r0, [r0, #0x0]
    ldrh r0, [r0, #0x0]
    cmp r0, #0x1
    beq L_02175ebc_jp
    cmp r0, #0x4
    bne L_02175ed0_jp
L_02175ebc_jp:
    ldr r1, =0x3ab
    mov r0, r9
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175ed0_jp:
    mov r0, r9
    bl func_02041a0c
    cmp r0, #0x3
    addls pc, pc, r0, lsl #0x2
    b L_02175f3c_jp
L_02175ee4_jp:
    b L_02175ef4_jp
    b L_02175f08_jp
    b L_02175f1c_jp
    b L_02175f30_jp
L_02175ef4_jp:
    ldr r1, =0x3ab
    mov r0, r9
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175f08_jp:
    ldr r1, =0x3ad
    mov r0, r9
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175f1c_jp:
    ldr r1, =0x3ae
    mov r0, r9
    bl func_02047c30
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
L_02175f30_jp:
    ldr r1, =0x3af
    mov r0, r9
    bl func_02047c30
L_02175f3c_jp:
    ldmfd sp!, {r4, r5, r6, r7, r8, r9, r10, lr}
    bx lr
}
// clang-format on
