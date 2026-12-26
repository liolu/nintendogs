/* compiler: 1.2/base */
/* func_ov005_02166a78 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
#include "globals.h"

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x18c];
    u8 *unk_18c;
    u8 unk_190[0x84];
    u32 unk_214;
} Obj;

typedef struct {
    u32 w[3];
} T12;
typedef struct {
    u32 w[12];
} T48;

extern u32 data_0215a064;
extern u32 data_ov005_02165f7c;
extern s32 func_01ffdb08(s32 a);
extern s32 func_02028120(s32 a);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);

void func_ov005_02164b18(Obj *param_1) {
    s32 iVar3;
    Unk1 *iVar4;
    u8 *q;
    Unk2 *q2;
    T12 loc;
    s64 lVar1;
    s32 mul;
    u32 *pp;
    u32 uVar5;

    iVar3                     = func_01ffdb08(*(s16 *) (param_1->unk_214));
    *(T12 *) ((u8 *) param_1 + 0x30) = *(T12 *) ((u8 *) param_1 + 0xbc);
    *(T48 *) ((u8 *) param_1 + 0x3c) = *(T48 *) ((u8 *) param_1 + 0xc8);
    if ((u32) param_1->unk_18c != 0) {
        iVar4 = (Unk1 *) (*(u8 **) (&data_0215a064));
        loc   = *(T12 *) (iVar4->unk_1c + 0x48);
        q     = param_1->unk_18c;
        func_01ff832c(data_ov005_02165f7c - data_ov005_02165f78, &loc, (void *) ((u8 *) param_1 + 0xbc), q + 0x30);
        *(u32 *) (param_1->unk_18c + 0x34) = 0;
        mul                                          = data_ov005_02165f70;
        iVar3                                        = func_02028120(iVar3);
        lVar1                                        = (s64) iVar3 * (s64) mul + 0x800;
        uVar5                                        = (u32) (lVar1 >> 12);
        q2                                           = (Unk2 *) (param_1->unk_18c);
        pp                                           = (u32 *) ((u8 *) q2 + 0x24);
        q2->unk_24                         = uVar5;
        pp[1]                                        = uVar5;
        pp[2]                                        = uVar5;
    }
}
