/* compiler: 1.2/base */
/* func_ov003_0219a024 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
    u8 unk_a1[0x1bb];
    s32 unk_25c;
    u8 unk_260[0x4];
    s32 unk_264;
} Obj;

typedef struct {
    u32 w[3];
} T3;

extern void func_02021128(u8 *p);
extern s32 func_02030840(u8 *p, u32 a);
extern void func_0202101c(u8 *p);
extern s32 func_0203086c(u8 *p, u32 a);
extern s32 func_020231f4(u8 *p);
extern u8 *func_0203159c(u8 *p);
extern s32 func_020c2ffc(u8 *p);
extern void func_02032520(u8 *p, u32 a);
extern u32 func_0203074c(u8 *p);
extern void func_ov003_0219ae98(u8 *p, u32 a);

void func_ov003_021980c4(Obj *p) {
    Unk1 *r5;
    s32 bVar;

    if (p->unk_a0 == 0) {
        func_02021128((u8 *) p);
    } else {
        if (func_02030840((u8 *) p, 21) != 0) {
            func_0202101c((u8 *) p);
        }
    }
    if (func_0203086c((u8 *) p, 24) != 0) {
        p->unk_25c = ((s32) (((s64) (func_020231f4((u8 *) p)) * (-80) + 0x800) >> 12));
        p->unk_264 = -(p->unk_25c << 4);
    }
    r5 = (Unk1 *) (func_0203159c((u8 *) p));
    if ((u8 *) r5 != 0) {
        if (r5->unk_90 == 0 || r5->unk_90 == 2) {
            bVar = 1;
        } else if (r5->unk_94 == 53 && func_020c2ffc((u8 *) r5) == 0) {
            bVar = 1;
        } else {
            bVar = 0;
        }
        if (!bVar) {
            *(T3 *) ((u8 *) p + 0x26c) = *(T3 *) ((u8 *) r5 + 0xbc);
            *(T3 *) ((u8 *) p + 0x278) = *(T3 *) ((u8 *) p + 0x26c);
            *(T3 *) ((u8 *) p + 0x3b4) = *(T3 *) ((u8 *) p + 0x26c);
            func_02032520((u8 *) p, 0x100);
        }
    }
    func_ov003_0219ae98((u8 *) p, func_0203074c((u8 *) p));
}
