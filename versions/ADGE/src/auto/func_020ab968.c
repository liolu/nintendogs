/* compiler: 1.2/base */
/* func_020c1d60 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_0215a064;

extern void func_020a7924(u8 *p, s32 a);
extern void func_020ab7a8(void);
extern void func_020ab418(void);
extern void func_020ab948(void);
extern u32 func_020038a8(u8 *p, u32 v);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02067c34(s32 a);

void func_020ab968(Obj *p, u8 *p2) {
    s32 iVar9;
    s32 iVar8;
    Unk1 *t;
    s32 iVar5;
    s32 v;
    u32 vv;
    Unk2 *piVar3;

    func_020a7924((u8 *) p, data_02155600);
    p->unk_1f4 = (u32) func_020ab7a8;
    p->unk_1f8 = (u32) func_020ab418;
    p->unk_1f0 = (u32) func_020ab948;
    p->unk_214 = func_020038a8(p2, 0x20);
    iVar8                = 0;
    t                    = (Unk1 *) ((u8 *) p->unk_214);
    iVar9                = 0;
    do {
        *(u32 *) ((u8 *) t + iVar9 * 4 + 0x14) = 0;
        iVar5                           = func_01ffdb08(iVar9);
        if (iVar5 != 0) {
            iVar8 = iVar8 + 1;
        }
        iVar9 = (s16) (iVar9 + 1);
    } while (iVar9 < 3);
    t->unk_04    = iVar8 << 12;
    v                   = func_02067c34(iVar8 << 12);
    t->unk_0c  = ((s32) (((s64) v * (4096) + 0x800) >> 12));
    vv                  = (u32) t->unk_0c;
    p->unk_24 = vv;
    p->unk_28 = vv;
    p->unk_2c = vv;
    p->unk_28 = 4096;
    piVar3              = (Unk2 *) data_0215a064;
    t->unk_08    = (s32) piVar3->unk_10c << 12;
    t->unk_10 = ((s32) (((s64) (t->unk_0c) * (0xccd) + 0x800) >> 12));
}
