/* compiler: 1.2/base */
/* func_ov003_021930e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Unk2;

typedef struct {
    u8 unk_00[0xfa];
    s16 unk_fa;
    u8 unk_fc[0x38c];
    s32 unk_488;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x2];
    s16 unk_94;
} Obj;

extern u8 data_021538c0[];
extern s32 func_02028114(u8 *p);
extern s32 func_0202507c(u8 *p, int a, int b, s32 c);
extern u8 *func_020360cc(u8 *p);
extern s32 func_021091a4(u8 *p);
extern void func_02039028(u8 *p);
extern void func_02037050(u8 *p, int v);
extern s32 func_0203527c(u8 *p);
extern s32 func_0203552c(u8 *p, u8 *q);
extern void func_0203e4e8(u8 *p, int v);
extern void func_02035ef8(u8 *p);
extern s32 func_02026c30(u8 *p, u8 *q);
extern void func_0202f97c(u8 *p);
extern void func_ov003_021962d8(u8 *p);

typedef struct {
    u32 w[3];
} T12;

static inline s32 FXM(s32 x, s32 k) {
    s64 v = (s64) x * k + 0x800;
    return (s32) (v >> 12);
}

void func_ov003_0218f054(u8 *param_1) {
    s32 bVar2;
    s32 iVar4;
    s32 iVar5;
    u8 *q;
    s32 r;

    r     = func_02028114(param_1);
    iVar4 = func_0202507c(param_1, 0xf, 0x1e, FXM(r, 0xb8));
    if (iVar4 == 0) {
        r = func_02028114(param_1);
        func_0202507c(param_1, 0x29, 0x38, FXM(r, -0xb8));
    }
    q     = func_020360cc(param_1);
    iVar4 = (s32) q;
    if (q != 0) {
        if (((Obj *) q)->unk_90 == 0 || ((Obj *) q)->unk_90 == 2) {
            bVar2 = 1;
        } else if (((Obj *) q)->unk_94 == 0x35 && func_021091a4(q) == 0) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (!bVar2) {
            func_02039028(param_1);
            *(T12 *) (param_1 + 0x278) = *(T12 *) (q + 0xbc);
            func_02037050(param_1, 0x300);
        }
    }
    iVar5 = func_0203527c(param_1);
    if (iVar5 == 0) {
        return;
    }
    bVar2 = func_0203552c(param_1, (u8 *) iVar4);
    if (bVar2) {
        return;
    }
    ((Unk1 *) param_1)->unk_488 = ((Unk1 *) param_1)->unk_488 + 1;
    if (*(u16 *) *(u8 **) data_021538c0 == 0x8003) {
        bVar2 = 0;
    } else if (((Unk1 *) param_1)->unk_fa == 0x23) {
        bVar2 = 0;
    } else {
        if (iVar4 != 0) {
            if (((Unk2 *) iVar4)->unk_90 == 0 || ((Unk2 *) iVar4)->unk_90 == 2) {
                bVar2 = 1;
            } else if (((Unk2 *) iVar4)->unk_94 == 0x35 && func_021091a4((u8 *) iVar4) == 0) {
                bVar2 = 1;
            } else {
                bVar2 = 0;
            }
            if (!bVar2) {
                goto LAB_A;
            }
        }
        func_0203e4e8(param_1, 0x5d);
        func_02035ef8(param_1);
        bVar2 = 1;
        goto done;
    LAB_A:
        bVar2 = func_02026c30(param_1, (u8 *) iVar4);
        if (bVar2) {
            func_0202f97c(param_1);
            func_02035ef8(param_1);
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
    }
done:
    if (!bVar2) {
        func_ov003_021962d8(param_1);
    }
}
