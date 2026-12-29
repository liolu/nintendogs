/* compiler: 1.2/base */
/* func_ov004_02163180 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
    u8 unk_48[0xc];
    s32 unk_54;
} Obj;
typedef volatile s32 vs32;

s32 func_01ffda04(s32 a);
void func_ov004_0215e7f4(s32 a, s32 b, s32 *c);
void func_02030eac(s32 a, s32 *b);
s32 func_02031a70(s32 a);
void func_01ff832c(s32 a, s32 *b, s32 *c, s32 *d);
void func_02030f58(s32 a, s32 *b);
void func_020c02f8(u8 *p, s32 *a, s32 *b);
u16 func_02031a58(s32 a);

void func_ov004_0215dc28(Obj *param_1) {
    s32 st[24];
    s32 iVar4;
    s32 iVar6;
    s32 uVar5;
    u16 uVar3;

    iVar4 = func_01ffda04(*(s16 *) (*(u32 *) &data_ov004_02162aa0));
    func_ov004_0215e7f4(iVar4, 6, st);
    func_02030eac(iVar4, &st[9]);
    st[21] = st[15];
    st[22] = st[16];
    st[23] = st[17];
    uVar5  = func_02031a70(iVar4);
    func_01ff832c(((s32) (((s64) uVar5 * (2048) + 0x800) >> 12)), &st[21], st, &st[3]);
    func_02030f58(iVar4, &st[6]);
    uVar5 = func_02031a70(iVar4);
    st[5] += ((s32) (((s64) uVar5 * (2048) + 0x800) >> 12));
    uVar5 = func_02031a70(iVar4);
    st[8] += ((s32) (((s64) uVar5 * (2048) + 0x800) >> 12));
    func_020c02f8((u8 *) param_1, &st[3], &st[6]);
    iVar6           = func_02031a70(iVar4);
    uVar3           = func_02031a58(iVar4);
    iVar4           = *(vs32 *) &(&data_ov004_02162910)[uVar3];
    param_1->unk_44 = ((s32) (((s64) iVar4 * (iVar6) + 0x800) >> 12));
    param_1->unk_54 = *(s16 *) (*(u32 *) &data_ov004_02162aa0 + 8);
}
