/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov005_02167a10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x94];
    s32 unk_94;
    s32 unk_98;
} Unk2;

typedef struct {
    u8 unk_00[0x18];
    u8 *unk_18;
    u32 unk_1c;
    int unk_20;
    int unk_24;
    int unk_28;
    u8 unk_2c[0x10];
    u16 unk_3c;
    u16 unk_3e;
    u16 unk_40;
    u8 unk_42[0x12];
    s32 unk_54;
} Unk1;

typedef struct {
    u8 unk_00[0x214];
    u8 *unk_214;
} Obj;

extern u8 *data_ov005_02165fac;
extern u8 *data_0215a064;
extern s32 func_01ffdb08(s32 v);
extern int func_ov005_0215eb94(int v);
extern void func_ov005_02165308(u8 *p, int *out);
extern u32 func_02028120(int v);
extern void func_02067da4(u16 *a, u16 *b);

void func_ov005_02165ab0(Unk1 *param_1) {
    Obj *iVar5;
    int iVar2;
    int iVar3;
    int aiStack_20[3];
    u16 sStack_28[3];
    u32 uVar4;
    Unk2 *pT;
    s32 v94;
    s32 v98;
    u16 t0;
    u16 t1;

    iVar5 = (Obj *) data_ov005_02165fac;
    iVar2 = func_01ffdb08(*(s16 *) (iVar5->unk_214));
    if (iVar2 != 0) {
        iVar3 = func_ov005_0215eb94(iVar2);
        if (iVar3 != 0) {
            param_1->unk_1c = param_1->unk_1c & 0xfffffffd;
            func_ov005_02165308((u8 *) iVar5, aiStack_20);
            aiStack_20[2]             = func_02028120(iVar2);
            param_1->unk_20 = aiStack_20[0] + *(int *) (*(u8 **) param_1->unk_18 + 4);
            param_1->unk_24 = aiStack_20[1] + *(int *) (*(u8 **) param_1->unk_18 + 8);
            param_1->unk_28 = aiStack_20[2] + *(int *) (*(u8 **) param_1->unk_18 + 0xc);
            uVar4                     = func_02028120(iVar2);
            param_1->unk_54 = (s16) uVar4;
            pT                        = (Unk2 *) data_0215a064;
            v94                       = pT->unk_94;
            if (v94 == 0 && pT->unk_98 == 0) {
                return;
            }
            v98          = pT->unk_98;
            sStack_28[0] = (u16) v94;
            sStack_28[1] = (u16) v98;
            sStack_28[2] = 0;
            func_02067da4(sStack_28, sStack_28);
            t0                        = sStack_28[0];
            t1                        = sStack_28[1];
            param_1->unk_3c = t0;
            param_1->unk_3e = t1;
            param_1->unk_40 = sStack_28[2];
            return;
        }
    }
    param_1->unk_1c = param_1->unk_1c | 2;
}
