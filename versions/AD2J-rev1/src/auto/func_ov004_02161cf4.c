/* compiler: 1.2/base */
/* func_ov004_02165e1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov004_02163c38[];

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0xf0];
    s32 unk_120;
    u8 unk_124[0xf0];
    s16 *unk_214;
} Obj;
extern u8 data_ov004_02163c34[];
extern u8 data_02154c9c[];
extern void func_ov004_02161ec8(void);
extern void func_021077f0(u8 *p);
extern s32 func_021224c8(s32 a);
extern s32 func_01ffda04(s32 a);
extern s32 func_020280f8(s32 a);
extern s32 func_02122444(s32 a);
extern void *func_02084a14(s32 a, s32 b, void *c);

void func_ov004_02161cf4(Obj *param_1) {
    s16 *psVar6;
    s32 iVar3;
    u32 uVar5;
    u32 *q;

    psVar6 = param_1->unk_214;
    func_021077f0((u8 *) param_1);
    iVar3                 = func_021224c8(-1);
    *psVar6               = (s16) iVar3;
    iVar3                 = func_01ffda04((s32) *param_1->unk_214);
    iVar3                 = func_020280f8(iVar3);
    param_1->unk_120      = ((s32) (((s64) (*(s32 *) data_ov004_02163c34) * (iVar3) + 0x800) >> 12));
    iVar3                 = func_01ffda04((s32) *psVar6);
    *(s32 *) (psVar6 + 4) = func_02122444(iVar3);
    iVar3                 = func_020280f8(iVar3);
    uVar5                 = ((s32) (((s64) iVar3 * (*(s32 *) data_ov004_02163c38) + 0x800) >> 12));
    iVar3                 = 0;
    param_1->unk_24       = uVar5;
    param_1->unk_28       = uVar5;
    param_1->unk_2c       = uVar5;
    {
        u32 local_20[3] = {0, 0, 0};
        q               = *(u32 **) data_02154c9c;
        if (q != NULL) {
            iVar3 = *(s32 *) q;
        }
        *(void **) (psVar6 + 2) = func_02084a14(iVar3, 0x28, local_20);
    }
    *(u32 *) (*(u8 **) (psVar6 + 2) + 0x6c) = (u32) func_ov004_02161ec8;
    *(u32 *) (*(u8 **) (psVar6 + 2) + 0x1c) = *(u32 *) (*(u8 **) (psVar6 + 2) + 0x1c) | 2;
}
