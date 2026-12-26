/* compiler: 1.2/b56 -pragma "opt_common_subs off" -pragma "opt_strength_reduction off" */
/* func_02123410 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
} Unk2;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    u32 unk_24;
    s32 unk_28;
} Obj;

extern s32 func_020eaddc(u8 *p);
extern void func_020eadc0(void);
extern void func_020ebbdc(s32 a, u16 b, s16 c, s32 d);
extern void func_020d6a1c(void);

void func_020a21bc(u8 *param_1) {
    s32 z0;
    s32 z1;
    s32 z2;
    s32 z3;
    s32 z4;
    s32 z5;
    s32 one;
    s32 uVar6;
    s32 i;
    s32 c1;
    s32 c2;
    s32 iVar1;
    s32 m128;
    s32 c128;
    s32 two;
    Unk2 *pq;
    s32 t;
    Obj *pb;
    Unk1 *pqA;
    s32 oneTmp;

    uVar6 = 1;
    if (func_020eaddc(param_1) == 0) {
        return;
    }
    func_020eadc0();
    i      = 0;
    z0     = i;
    z1     = i;
    z2     = i;
    z3     = i;
    z4     = i;
    z5     = i;
    c128   = 128;
    m128   = -128;
    two    = 2;
    oneTmp = uVar6;
    one    = oneTmp;
    do {
        pb = (Obj *) (param_1 + (u32) i * 8);
        if (pb->unk_28 == 0) {
            t                     = *(u32 *) ((u8 *) pb + 0x24);
            pb->unk_24 = t - 16;
            if ((i % 2) == 0) {
                c1 = -(s32) pb->unk_24;
                if (c1 < -128) {
                    c1 = m128;
                } else if (c1 > 128) {
                    c1 = c128;
                }
                iVar1 = i / 2;
                func_020ebbdc(two, *(u16 *) (param_1 + (u32) iVar1 * 8 + 0x4c), (s16) c1, z0);
                func_020ebbdc(two, *(u16 *) (param_1 + (u32) iVar1 * 8 + 0x4e), (s16) c1, z1);
                func_020ebbdc(two, *(u16 *) (param_1 + (u32) iVar1 * 8 + 0x50), (s16) c1, z2);
            }
            pqA = (Unk1 *) (param_1 + (u32) i * 8);
            c2  = pqA->unk_24;
            if (c2 < -128) {
                c2 = m128;
            } else if (c2 > 128) {
                c2 = c128;
            }
            func_020ebbdc(two, *(u16 *) (param_1 + (u32) i * 8 + 0x64), (s16) c2, z3);
            func_020ebbdc(two, *(u16 *) (param_1 + (u32) i * 8 + 0x66), (s16) c2, z4);
            func_020ebbdc(two, *(u16 *) (param_1 + (u32) i * 8 + 0x68), (s16) c2, z5);
            pq = (Unk2 *) (param_1 + (u32) i * 8);
            if (pq->unk_24 == 0) {
                pq->unk_28 = one;
            }
        }
        pqA   = (Unk1 *) (param_1 + (u32) i * 8);
        t     = pqA->unk_28;
        i     = i + 1;
        uVar6 = uVar6 & t;
    } while (i < 5);
    if (uVar6 != 0) {
        func_020d6a1c();
    }
}
