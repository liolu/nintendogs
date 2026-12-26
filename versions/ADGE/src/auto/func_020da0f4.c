/* compiler: 1.2/b56 */
/* func_0210083c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    s32 unk_20;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    u16 unk_0c;
    u16 unk_0e;
} Obj;

extern s32 data_02159e74;
extern s32 data_02159e5c;
extern void func_020da0e8(void);

extern u8 *func_02085ce8(s32, s32);
extern s32 func_020cb244(s32, s32, s32, s32);
extern s32 func_02085ecc(s32, s32, s32);
typedef struct {
    u16 v;
} S16;
typedef struct {
    s16 lo : 12;
    u16 a : 2;
    u16 b : 2;
} HW;
typedef struct {
    u16 lo : 12;
    u16 a : 2;
    u16 b : 2;
} PH;
extern void func_020cacf0(s16 *, s32, s32, S16, S16, s32, s32, s32, u32, s32);

void func_020da0f4(u32 param_1, s32 param_2, s32 param_3, s32 param_4, s16 *param_5) {
    s32 sp24;
    u8 uVar1;
    s32 iVar7;
    u8 *puVar2;
    s32 iVar3;
    s32 iVar6;
    s32 iVar8;
    Unk1 *pe;
    s32 *piVar5;
    HW loc[2];
    s16 asStack_3c[10];

    iVar7     = data_02159e74 + 4;
    iVar7     = param_3 * 0x1b8 + iVar7;
    pe        = (Unk1 *) ((u8 *) iVar7 + 0x18);
    sp24      = (s32) ((u8 *) pe + 0xc);
    puVar2    = func_02085ce8(param_2, param_4);
    iVar6     = (s32) (s8) puVar2[4];
    iVar8     = (s32) (s8) puVar2[5];
    piVar5    = (s32 *) data_02159e5c;
    uVar1     = puVar2[6];
    loc[0].lo = 0;
    loc[0].a  = 0;
    loc[0].b  = ((PH *) puVar2)[0].b;
    loc[1].lo = 0;
    loc[1].a  = 0;
    loc[1].b  = ((PH *) puVar2)[1].b;
    switch (((PH *) puVar2)[0].a) {
        case 1:
            iVar3 = func_020cb244((s32) piVar5, (s32) param_5, iVar6, (s32) func_020da0e8);
            {
                HW *q = (HW *) (u32) &loc[0];
                q->lo = q->lo + (((s32) (((Obj *) iVar7)->unk_0c * 8 - iVar3) + 1) / 2);
            }
            break;
        case 2:
            iVar3 = func_020cb244((s32) piVar5, (s32) param_5, iVar6, (s32) func_020da0e8);
            {
                HW *q = (HW *) (u32) &loc[0];
                q->lo = q->lo + (((Obj *) iVar7)->unk_0c * 8 - iVar3);
            }
            break;
    }
    switch (((PH *) puVar2)[1].a) {
        case 1:
            iVar3 = func_02085ecc((s32) piVar5, (s32) param_5, iVar8);
            {
                HW *q = (HW *) (u32) &loc[1];
                q->lo = q->lo + (((s32) (((Obj *) iVar7)->unk_0e * 8 - iVar3) + 1) / 2);
            }
            break;
        case 2:
            iVar3 = func_02085ecc((s32) piVar5, (s32) param_5, iVar8);
            {
                HW *q = (HW *) (u32) &loc[1];
                q->lo = q->lo + (((Obj *) iVar7)->unk_0e * 8 - iVar3);
            }
            break;
    }
    func_020cacf0(asStack_3c, (s32) piVar5, sp24, *(S16 *) &loc[0], *(S16 *) &loc[1], iVar6, iVar8, (s32) param_5, uVar1,
                  (s32) func_020da0e8);
    pe->unk_20 = 1;
}
