/* compiler: 1.2/base */
/* func_ov005_02165c94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov005_02165f20;

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x9c];
    s16 unk_9c;
    u8 unk_9e[0x176];
    u8 *unk_214;
} Obj;

typedef struct {
    s32 w[3];
} T12;

extern u32 data_0215a064;
extern u32 data_ov005_02165f1c;

extern void func_02044980(s32 a);
extern s32 func_01ffdb08(s32 a);
extern void func_02027658(s32 a, s32 *b);
extern s32 func_02067cbc(s32 *a, s32 *b);
extern s32 func_02028120(s32 a);
extern void func_020b2748(u8 *p, s32 a);
extern void func_020a7fdc(u8 *p, s32 *b);
extern void func_020c2be8(s32 *a, s32 *b, s32 c);

void func_ov005_02163d34(Obj *param_1) {
    s32 iVar2;
    s32 iVar3;
    Unk1 *psVar4;
    s32 local_38[3];
    s32 aiStack_2c[3];
    s32 local_20[3];
    psVar4 = (Unk1 *) (param_1->unk_214);
    func_02044980(param_1->unk_9c);
    iVar2 = func_01ffdb08(*(s16 *) (u8 *) psVar4);
    func_02027658(iVar2, aiStack_2c);
    *(T12 *) local_38 = *(T12 *) (*(u8 **) (*(u8 **) &data_0215a064 + 0x1c) + 48);
    iVar3             = func_02067cbc(local_38, aiStack_2c);
    iVar2             = func_02028120(iVar2);
    iVar2             = ((s32) (((s64) (*(s32 *) &data_ov005_02165f1c) * (iVar2) + 0x800) >> 12));
    func_020b2748((u8 *) param_1, iVar3 - iVar2);
    *(T12 *) local_20 = *(T12 *) &data_ov005_02165f20;
    func_020a7fdc((u8 *) param_1, (s32 *) ((u8 *) param_1 + 200));
    func_020c2be8((s32 *) ((u8 *) param_1 + 200), local_20, 0x2aab);
    if (psVar4->unk_08 != 0) {
        local_20[0] = 0;
        local_20[1] = 0x1000;
        local_20[2] = 0;
        func_020c2be8((s32 *) ((u8 *) param_1 + 200), local_20, 0xeaab);
        return;
    }
    local_20[0] = 0;
    local_20[1] = 0x1000;
    local_20[2] = 0;
    func_020c2be8((s32 *) ((u8 *) param_1 + 200), local_20, 0x1555);
}
