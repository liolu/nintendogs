/* compiler: 1.2/base */
/* func_ov003_02195d74 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk1;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u16 unk_fc;
    u8 unk_fe[0x38a];
    s32 unk_488;
} Obj;

typedef struct {
    u32 w[3];
} V3;

extern u8 *func_0203653c(u8 *p);
extern s32 func_02028a40(u8 *p, u32 a, u32 b);
extern s32 func_0203599c(u8 *p, u8 *q);
extern s32 func_020c2240(u8 *p);
extern void func_0203e978(u8 *p, u32 a);
extern void func_02036368(u8 *p);
extern s32 func_02026cb0(u8 *p, u8 *q);
extern void func_0202fdec(u8 *p);
extern void func_ov003_0219a288(u8 *p);

void func_ov003_02195c94(u8 *p) {
    u8 *r4;
    s32 bVar2;

    r4 = func_0203653c(p);
    if (r4 != 0) {
        *(V3 *) (p + 948) = *(V3 *) (r4 + 188);
    }
    if (func_02028a40(p, 4, 1) != 0) {
        return;
    }
    if (((Obj *) p)->unk_fc <= 100) {
        return;
    }
    if (func_0203599c(p, r4) != 0) {
        return;
    }
    ((Obj *) p)->unk_488 = ((Obj *) p)->unk_488 + 1;
    if (*(u16 *) data_02159b14 == 0x8003) {
        bVar2 = 0;
    } else if (((Obj *) p)->unk_fa == 35) {
        bVar2 = 0;
    } else {
        if (r4 != 0) {
            if (((Unk1 *) r4)->unk_90 == 0 || ((Unk1 *) r4)->unk_90 == 2) {
                bVar2 = 1;
            } else if (((Unk1 *) r4)->unk_94 == 53 && func_020c2240(r4) == 0) {
                bVar2 = 1;
            } else {
                bVar2 = 0;
            }
            if (!bVar2) {
                goto LAB_A;
            }
        }
        func_0203e978(p, 93);
        func_02036368(p);
        bVar2 = 1;
        goto done;
    LAB_A:
        bVar2 = func_02026cb0(p, r4);
        if (bVar2) {
            func_0202fdec(p);
            func_02036368(p);
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
done:
    if (!bVar2) {
        func_ov003_0219a288(p);
    }
}
