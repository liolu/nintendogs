/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" */
/* func_0208e5ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u16 unk_04;
    u16 unk_06;
    u32 unk_08;
    u32 unk_0c;
    u16 unk_10;
    u16 unk_12;
    u8 *unk_14;
    u32 *unk_18;
    u32 unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
} Obj;

extern s32 func_020038a8(u32 *p, u32 n);
extern void func_0206c24c(s32 a, u32 *b, u32 n);

u32 *func_0208bcc4(u32 *param_1, u16 param_2, s32 param_3, Obj *param_4, u32 param_5) {
    u32 p5c;
    u8 *base;
    u32 k;
    s32 i;
    u8 *e;
    u32 *puVar2;
    u32 uVar5;
    u16 z;

    p5c  = param_5;
    base = (u8 *) func_020038a8(param_1, param_3 << 5);
    i    = 0;
    if (param_3 > 0) {
        u32 vA;
        u32 vB;
        vu32 vC;
        z  = 0;
        vB = 0;
        vA = 0;
        k  = 0x1000;
        do {
            puVar2 = (u32 *) vA;
            if (param_4->unk_04 != 0) {
                uVar5  = (u32) (*(u8 *) (param_4->unk_04 + 0x18) * 2 + 0x1c) & 0xfffffffc;
                puVar2 = (u32 *) func_020038a8(param_1, uVar5);
                vC     = vB;
                func_0206c24c(vC, puVar2, uVar5);
            }
            e                    = base + i * 32;
            e[0]                 = z;
            e[1]                 = z;
            ((Unk1 *) e)->unk_02 = z;
            ((Unk1 *) e)->unk_04 = z;
            ((Unk1 *) e)->unk_06 = z;
            ((Unk1 *) e)->unk_08 = k;
            ((Unk1 *) e)->unk_0c = z;
            ((Unk1 *) e)->unk_10 = param_2;
            ((Unk1 *) e)->unk_12 = z;
            ((Unk1 *) e)->unk_14 = (u8 *) param_4;
            ((Unk1 *) e)->unk_18 = puVar2;
            ((Unk1 *) e)->unk_1c = p5c;
            i                    = i + 1;
        } while (i < param_3);
    }
    return (u32 *) base;
}
