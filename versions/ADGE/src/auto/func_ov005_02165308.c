/* compiler: 1.2/base */
/* func_ov005_02167268 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
    u8 unk_96[0x4a];
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
    u8 unk_ec[0x128];
    u8 *unk_214;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern u8 *data_0215a064;
extern u32 data_ov005_02165f74;
extern s32 func_01ffdb08(s32 a);
extern s32 func_02028120(s32 a);
extern void func_01ff832c(u32 a, s32 *b, s32 *c, s32 *d);

u32 func_ov005_02165308(Obj *param_1, s32 *param_2) {
    s64 lVar1;
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;
    s32 loc[4];
    s32 t8;
    s32 t4;
    s32 t0;

    iVar2 = func_01ffdb08((s32) * (s16 *) param_1->unk_214);
    if (iVar2 == 0) {
        return 0;
    }
    if (param_1->unk_90 != 3) {
        return 0;
    }
    if ((*(u16 *) (*(u8 **) &data_0215a064 + 0x84) & 1) != 0) {
        if (param_1->unk_94 == 0x3f) {
            t8     = param_1->unk_e8;
            t4     = param_1->unk_e4;
            t0     = param_1->unk_e0;
            loc[0] = t0;
            loc[1] = t4;
            loc[2] = t8;
            iVar4  = (s32) data_ov005_02165f74;
            iVar2  = func_02028120(iVar2);
            lVar1  = (s64) iVar2 * iVar4 + 0x800;
            uVar3  = (u32) (lVar1 >> 12);
            lVar1  = (s64) (s32) uVar3 * (s32) 0xfffff333 + 0x800;
            func_01ff832c((u32) (lVar1 >> 12), loc, (s32 *) ((u8 *) param_1 + 0xbc), param_2);
            return 1;
        }
        if (param_1->unk_94 == 0x3e) {
            *(T3 *) param_2 = *(T3 *) ((u8 *) param_1 + 0xbc);
            return 1;
        }
    }
    return 0;
}
