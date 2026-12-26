/* compiler: 1.2/base */
/* func_020c49ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x40];
    s32 unk_40;
    u8 unk_44[0x80];
    s32 unk_c4;
} Unk3;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Unk2;

typedef struct {
    u8 unk_00[0x84];
    u16 unk_84;
} Unk1;

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x6];
    s16 unk_98;
    u8 unk_9a[0x2];
    s16 unk_9c;
    u8 unk_9e[0x176];
    s32 *unk_214;
} Obj;

typedef struct {
    s32 w[3];
} T3;
extern u8 *data_0215a064;
extern u8 data_02150e58[];
extern s32 func_02044980(s32 v);
extern s32 func_01ffdb08(s32 v);
extern void func_020a80bc(u8 *p, void *q, int v);
extern s32 func_021144f0(s32 a, void *b, int c);
extern void func_020afbf4(u8 *p);
extern void func_0208b9c8(void *p, int v);
extern void func_02114658(s32 a, void *b, void *c);
extern void func_02027630(s32 a, void *b);
extern void func_01ff832c(int a, void *b, void *c, void *d);
extern void func_020ae7b8(u8 *p);
extern void func_020af02c(u8 *p);
extern void func_020aef68(u8 *p);
extern void func_020aedfc(u8 *p);
extern s32 func_02068038(void *p);
extern void func_0208b948(void *p, int v, s32 w);

void func_020ae5b4(Obj *param_1) {
    s32 *piVar4;
    s32 iVar3;
    Unk3 *iVar2;
    s32 blk[9];

    piVar4 = param_1->unk_214;
    iVar2  = (Unk3 *) func_02044980(param_1->unk_9c);
    iVar3  = func_01ffdb08(param_1->unk_98);
    if ((s32) iVar2 != 0) {
        func_020a80bc((u8 *) param_1, blk, 0xb000);
        if (param_1->unk_90 == 2) {
            *(T3 *) piVar4 = *(T3 *) blk;
            iVar2          = (Unk3 *) func_021144f0((s32) iVar2, piVar4, 0x4000);
            if ((s32) iVar2 != 0) {
                func_020afbf4((u8 *) param_1);
                func_0208b9c8((u8 *) param_1 + 400, 5);
            }
        } else {
            func_02114658((s32) iVar2, piVar4, blk);
            if (piVar4[1] < 0) {
                piVar4[1] = 0;
            }
            piVar4[0x21] = 0;
            piVar4[0x22] = 0;
            piVar4[0x23] = 0;
            if ((((Unk1 *) data_0215a064)->unk_84 & 2) != 0) {
                func_0208b9c8((u8 *) param_1 + 400, 5);
            }
        }
    }
    if (iVar3 != 0) {
        func_02027630(iVar3, piVar4 + 0x1e);
        piVar4[0x3f] = 0;
        piVar4[0x40] = 0;
        piVar4[0x41] = 0;
    } else {
        func_020a80bc((u8 *) param_1, blk + 3, 0x1a000);
        blk[6] = ((Unk2 *) data_02150e58)->unk_4c;
        blk[7] = ((Unk2 *) data_02150e58)->unk_58;
        blk[8] = ((Unk2 *) data_02150e58)->unk_64;
        func_01ff832c(0x3000, blk + 6, blk + 3, piVar4 + 0x1e);
        piVar4[0x1f] = 0;
        piVar4[0x3f] = 0;
        piVar4[0x40] = 0;
        piVar4[0x41] = 0;
    }
    func_020ae7b8((u8 *) param_1);
    if (param_1->unk_90 == 6) {
        func_020af02c((u8 *) param_1);
        func_020aef68((u8 *) param_1);
        func_020aedfc((u8 *) param_1);
    }
    iVar2 = (Unk3 *) ((s32) param_1->unk_214);
    if (iVar2->unk_40 < 0x1000 && iVar2->unk_c4 < 0) {
        iVar3 = func_02068038((s32 *) ((s32) iVar2 + 0xc0));
        func_0208b948((u8 *) param_1 + 400, 0, iVar3);
    }
    if (iVar2->unk_40 > 0x5000) {
        iVar2 = (Unk3 *) (func_02068038((s32 *) ((s32) iVar2 + 0xc0)));
        if ((s32) iVar2 > 0x1000) {
            func_0208b948((u8 *) param_1 + 400, 6, (s32) iVar2);
        }
    }
    *(T3 *) ((u8 *) param_1 + 0xbc) = *(T3 *) (piVar4 + 0x1e);
}
