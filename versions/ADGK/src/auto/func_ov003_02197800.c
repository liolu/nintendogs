/* compiler: 1.2/base */
/* func_ov003_02199760 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0xa0];
    s8 unk_a0;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern s32 func_02030814(u8 *, s32);
extern u32 func_020231f4(u8 *);
extern s32 func_0202025c(u8 *, s32, s32);
extern u8 *func_0203159c(u8 *);
extern s32 func_020c2ffc(u8 *);
extern void func_02032520(u8 *, u32);
extern s32 func_0203074c(u8 *);
extern void func_ov003_0219ae98(u8 *, s32);

void func_ov003_02197800(Obj *p) {
    u32 uVar7;
    u32 uVar3;
    Unk1 *iVar2;
    s32 iVar4;
    s32 bVar1;

    if (p->unk_a0 == 0) {
        uVar7 = 0x100;
    } else {
        iVar2 = (Unk1 *) (func_02030814((u8 *) p, 10));
        if ((s32) iVar2 != 0) {
            uVar7 = 0x112;
        } else {
            uVar7 = 0x100;
        }
    }
    uVar3 = func_020231f4((u8 *) p);
    iVar2 = (Unk1 *) (func_0202025c((u8 *) p, 0x12, ((s32) ((((s64) (s32) uVar3) * (s64) 0x500 + 0x800) >> 12))));
    if ((s32) iVar2 == 0) {
        uVar3 = func_020231f4((u8 *) p);
        func_0202025c((u8 *) p, 0x22, ((s32) ((((s64) (s32) uVar3) * (s64) 0x140 + 0x800) >> 12)));
    }
    iVar2 = (Unk1 *) ((s32) func_0203159c((u8 *) p));
    if ((s32) iVar2 != 0) {
        if (iVar2->unk_90 == 0 || iVar2->unk_90 == 2) {
            bVar1 = 1;
        } else if (iVar2->unk_94 == 0x35 && (iVar4 = func_020c2ffc((u8 *) (s32) iVar2), iVar4 == 0)) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(T3 *) ((u8 *) p + 0x26c) = *(T3 *) ((s32) iVar2 + 0xbc);
            *(T3 *) ((u8 *) p + 0x278) = *(T3 *) ((u8 *) p + 0x26c);
            *(T3 *) ((u8 *) p + 0x3b4) = *(T3 *) ((u8 *) p + 0x26c);
            func_02032520((u8 *) p, uVar7);
        }
    }
    iVar2 = (Unk1 *) (func_0203074c((u8 *) p));
    func_ov003_0219ae98((u8 *) p, (s32) iVar2);
}
