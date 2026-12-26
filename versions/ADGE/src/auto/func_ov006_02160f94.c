/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_strength_reduction off" -pragma "opt_common_subs off" */
/* func_ov006_02162ef4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x54];
    u8 *unk_54;
} Unk1;

typedef struct {
    u8 unk_00[0x2c];
    u8 *unk_2c;
} Obj;

extern s16 data_02124e68[];

u32 func_020446c4(void);
void func_02068270(u8 *a, u8 *b, u8 *c);

void func_ov006_02160f94(Obj *param_1, s32 param_2) {
    s32 p2;
    Unk1 *puVar5;
    s32 iVar4;
    u32 off;
    u32 r4v;
    s32 q0;
    u32 uVar3;
    s64 lVar2;

    puVar5 = (Unk1 *) (param_1->unk_2c);
    p2     = (__typeof__(p2)) (param_2);
    iVar4  = 0x2800;
    if (p2 == 0) {
        iVar4 = -0x2800;
    }
    q0                           = *(u16 *) (u8 *) puVar5;
    r4v                          = ((u32) ((((s64) iVar4 * (s64) (data_02124e68[((q0 >> 4) << 1) + 1])) + 0x800) >> 12));
    uVar3                        = func_020446c4();
    off                          = (u32) p2 * 12;
    lVar2                        = (s64) iVar4 * data_02124e68[((*(u16 *) (u8 *) puVar5) >> 4) << 1] + 0x800;
    *(u32 *) ((u8 *) puVar5 + off + 12) = (u32) (lVar2 >> 12);
    *(u32 *) ((u8 *) puVar5 + off + 16) = ((u32) ((((s64) ((s32) uVar3) * (s64) 0x1800) + 0x800) >> 12));
    *(u32 *) ((u8 *) puVar5 + off + 20) = r4v;
    func_02068270(puVar5->unk_54 + 0x30, ((u8 *) puVar5 + 12) + off, *(u8 **) ((u8 *) puVar5 + p2 * 4 + 0x58) + 0x30);
    *(u32 *) ((u8 *) puVar5 + off + 0x24)    = 0;
    *(u32 *) ((u8 *) puVar5 + off + 0x28)    = 0;
    *(u32 *) ((u8 *) puVar5 + off + 0x2c)    = 0;
    *(u32 *) ((u8 *) puVar5 + p2 * 4 + 4)    = 0;
    *(u32 *) ((u8 *) puVar5 + p2 * 4 + 0x3c) = 0;
    *(u32 *) ((u8 *) puVar5 + p2 * 4 + 0x44) = 0;
    *(u32 *) ((u8 *) puVar5 + p2 * 4 + 0x4c) = 0;
}
