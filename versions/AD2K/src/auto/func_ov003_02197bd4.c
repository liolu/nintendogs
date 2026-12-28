/* compiler: 1.2/base */
/* func_ov003_02199b34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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
} V3;

extern void func_02021428(u8 *p);
extern s32 func_02030840(u8 *p, u32 a);
extern void func_0202122c(u8 *p);
extern s32 func_0203086c(u8 *p, u32 a);
extern s32 func_020231f4(u8 *p);
extern u8 *func_0203159c(u8 *p);
extern s32 func_020c2ffc(u8 *p);
extern void func_02032520(u8 *p, u32 a);
extern s32 func_0203074c(u8 *p);
extern void func_ov003_0219ae98(u8 *p, s32 a);

void func_ov003_02197bd4(Obj *p) {
    s32 x;
    Unk1 *r5;
    s32 bVar1;

    if (p->unk_a0 == 0) {
        func_02021428((u8 *) p);
    } else {
        if (func_02030840((u8 *) p, 8) != 0) {
            func_0202122c((u8 *) p);
        }
    }
    if (func_0203086c((u8 *) p, 10) != 0) {
        x          = func_020231f4((u8 *) p);
        p->unk_25c = ((s32) (((s64) x * (-65) + 0x800) >> 12));
        p->unk_264 = p->unk_25c * -17;
    }
    r5 = (Unk1 *) (func_0203159c((u8 *) p));
    if ((u8 *) r5 != 0) {
        if (r5->unk_90 == 0 || r5->unk_90 == 2) {
            bVar1 = 1;
        } else if (r5->unk_94 == 53 && func_020c2ffc((u8 *) r5) == 0) {
            bVar1 = 1;
        } else {
            bVar1 = 0;
        }
        if (!bVar1) {
            *(V3 *) ((u8 *) p + 620) = *(V3 *) ((u8 *) r5 + 188);
            *(V3 *) ((u8 *) p + 632) = *(V3 *) ((u8 *) p + 620);
            *(V3 *) ((u8 *) p + 948) = *(V3 *) ((u8 *) p + 620);
            func_02032520((u8 *) p, 256);
        }
    }
    func_ov003_0219ae98((u8 *) p, func_0203074c((u8 *) p));
}
