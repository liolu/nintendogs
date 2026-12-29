/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02020770 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xe8];
    u16 unk_ea;
    u8 unk_ec[0x10];
    u16 unk_fa;
    u8 unk_fc[0x164];
    s32 unk_260;
    u32 unk_264;
    s32 unk_268;
    u8 unk_26c[0x34];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
    u8 unk_2ac[0x738];
    u8 *unk_9e8;
} Obj;

typedef struct {
    u32 w[3];
} V3;

extern void func_01ff8980(s32 *p);
extern u32 func_02009e8c(s32 *p, s32 *q);

static inline void SwapOld(u8 *p, u32 v) {
    *(u8 *) p = (u8) v;
}

void func_0202ba4c(u8 *param_1) {
    V3 loc;
    s32 t0;
    s32 t2;
    s32 iVar3;
    u32 bVar2;

    loc                        = *(V3 *) (param_1 + 0x3a8);
    ((Obj *) param_1)->unk_260 = ((Obj *) param_1)->unk_2a0 - loc.w[0];
    ((Obj *) param_1)->unk_264 = 0;
    ((Obj *) param_1)->unk_268 = ((Obj *) param_1)->unk_2a8 - loc.w[2];
    func_01ff8980((s32 *) (param_1 + 0x260));
    t0                         = ((Obj *) param_1)->unk_260 >> 3;
    ((Obj *) param_1)->unk_260 = t0;
    ((Obj *) param_1)->unk_264 = 0x668;
    t2                         = ((Obj *) param_1)->unk_268 >> 3;
    ((Obj *) param_1)->unk_268 = t2;
    bVar2                      = func_02009e8c((s32 *) (param_1 + 0x260), (s32 *) (param_1 + 0x18c));
    if (bVar2 != 0) {
        iVar3 = (s16) (*(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1c) + -3000);
        SwapOld((u8 *) (param_1 + 0x8b), 1);
        if (iVar3 < 0) {
            iVar3 = 0;
        }
        if (iVar3 > 10000) {
            iVar3 = 10000;
        }
        *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1c) = (s16) iVar3;
        ((Obj *) param_1)->unk_ea                    = 0x40f;
        ((Obj *) param_1)->unk_fa                    = 0;
        return;
    }
    iVar3 = (s16) (*(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1c) + -3000);
    SwapOld((u8 *) (param_1 + 0x8b), 1);
    if (iVar3 < 0) {
        iVar3 = 0;
    }
    if (iVar3 > 10000) {
        iVar3 = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e8 + 0x1c) = (s16) iVar3;
    ((Obj *) param_1)->unk_ea                    = 0x410;
    ((Obj *) param_1)->unk_fa                    = 0;
}
