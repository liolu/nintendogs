/* compiler: 1.2/base */
/* func_020ad14c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x10c];
    s16 unk_10c;
} Unk2;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0x1c0];
    u32 unk_1f0;
    u32 unk_1f4;
    u32 unk_1f8;
    u8 unk_1fc[0x18];
    u32 unk_214;
} Obj;

extern void func_02092c80(u8 *p, s32 a);
extern void func_02096b04(void);
extern void func_02096774(void);
extern void func_02096ca4(void);
extern u32 func_02003928(u8 *p, u32 v);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02067ff0(s32 a);

void func_02096cc4(Obj *p, u8 *p2) {
    s32 iVar9;
    s32 iVar8;
    Unk1 *t;
    s32 iVar5;
    s32 v;
    u32 vv;
    Unk2 *piVar3;

    func_02092c80((u8 *) p, data_021577c8);
    p->unk_1f4 = (u32) func_02096b04;
    p->unk_1f8 = (u32) func_02096774;
    p->unk_1f0 = (u32) func_02096ca4;
    p->unk_214 = func_02003928(p2, 0x20);
    iVar8      = 0;
    t          = (Unk1 *) ((u8 *) p->unk_214);
    iVar9      = 0;
    do {
        *(u32 *) ((u8 *) t + iVar9 * 4 + 0x14) = 0;
        iVar5                                  = func_01ffdb08(iVar9);
        if (iVar5 != 0) {
            iVar8 = iVar8 + 1;
        }
        iVar9 = (s16) (iVar9 + 1);
    } while (iVar9 < 3);
    t->unk_04 = iVar8 << 12;
    v         = func_02067ff0(iVar8 << 12);
    t->unk_0c = ((s32) (((s64) v * (4096) + 0x800) >> 12));
    vv        = (u32) t->unk_0c;
    p->unk_24 = vv;
    p->unk_28 = vv;
    p->unk_2c = vv;
    p->unk_28 = 4096;
    piVar3    = (Unk2 *) data_0215b894;
    t->unk_08 = (s32) piVar3->unk_10c << 12;
    t->unk_10 = ((s32) (((s64) (t->unk_0c) * (0xccd) + 0x800) >> 12));
}
