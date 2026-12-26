/* compiler: 1.2/base */
/* func_020c5424 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x98];
    s16 unk_98;
    u8 unk_9a[0x17a];
    s32 *unk_214;
} Obj;

extern s32 func_01ffdb08(s32 a);
extern s32 func_02034c74(s32 a);
extern s32 func_02027528(s32 a);
extern void func_020275e0(s32 a, s32 *b);
extern s32 func_020b2188(s32 *a, s32 b, s32 *c, u32 d);
extern void func_02027540(s32 a, s32 *b);
extern void func_02068270(s32 *a, s32 *b, s32 *c);
extern s32 func_02068038(s32 *a);
extern void func_0202706c(s32 a, u32 b);
extern void func_020274b8(s32 a, s32 *b);
extern u32 data_0213ebb4;

typedef struct {
    s32 w[3];
} T3;

void func_020af02c(Obj *p1) {
    s32 iv10;
    s32 iv9;
    s32 iv4;
    s32 *piVar1;
    s32 *puVar7;
    s32 *puVar8;
    s32 iv5;
    s32 *piVar3;
    s32 k1    = 1;
    s32 k2048 = 0x800;
    s32 k0    = 0;
    s32 k33   = 33;
    s32 aiStack_48[3];
    s32 local_3c[3];
    s32 local_30[3];
    s32 t;
    u32 uVar6;

    piVar3 = p1->unk_214;
    iv10   = 0;
    do {
        iv4 = func_01ffdb08(iv10);
        if (iv10 != p1->unk_98 && iv4 != 0 && func_02034c74(iv4)) {
            puVar7 = (s32 *) ((u8 *) piVar3 + 132) + 3;
            puVar8 = puVar7;
            iv9    = k1;
            piVar1 = piVar3 + 3;
            do {
                iv5 = func_02027528(iv4);
                func_020275e0(iv4, aiStack_48);
                *(T3 *) local_3c = *(T3 *) piVar1;
                iv5              = func_020b2188(aiStack_48, iv5, local_3c, k2048);
                if (iv5 != 0) {
                    uVar6        = puVar7[0];
                    piVar1[0x21] = (s32) ((((s64) (s32) uVar6 * 0x800) + 0x800) >> 12);
                    uVar6        = puVar7[1];
                    piVar1[0x22] = (s32) ((((s64) (s32) uVar6 * 0x800) + 0x800) >> 12);
                    uVar6        = puVar7[2];
                    piVar1[0x23] = (s32) ((((s64) (s32) uVar6 * 0x800) + 0x800) >> 12);
                    func_02027540(iv4, local_30);
                    local_30[1] = k0;
                    local_30[0] = local_30[0] >> 2;
                    local_30[2] = local_30[2] >> 2;
                    func_02068270(puVar8, local_30, local_30);
                    t = func_02068038(local_30);
                    if (t > (s32) data_0213ebb4) {
                        func_0202706c(iv4, k33);
                        func_020274b8(iv4, local_30);
                        {
                            s32 *pe;
                            pe       = (s32 *) ((u8 *) piVar3 + 0x118);
                            pe[iv10] = k1;
                        }
                    }
                }
                piVar1 = piVar1 + 3;
                puVar7 = puVar7 + 3;
                puVar8 = puVar8 + 3;
                iv9    = (s16) (iv9 + 1);
            } while (iv9 <= 9);
        }
        iv10 = (s16) (iv10 + 1);
    } while (iv10 < 3);
}
