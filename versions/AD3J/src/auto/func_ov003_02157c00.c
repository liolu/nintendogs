/* compiler: 1.2/base -pragma "opt_strength_reduction off" */
/* func_ov003_0215d1a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_ov003_0216a87c[];
extern u8 data_ov003_0216a83c[];

typedef struct {
    u8 unk_00[0x33d4];
    s32 unk_33d4;
    s32 unk_33d8;
} Unk2;

typedef struct {
    u8 unk_00[0x6c4];
    u8 *unk_6c4;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x36b4];
    u8 *unk_36c4;
} Obj;

extern u8 *data_ov003_0216ac60;
extern u8 data_021554a8[];
extern void func_020ec3d0(s32 a, s32 b, void *c, void *d, int e, int f);

typedef struct {
    u32 w[4];
} T16;

void func_ov003_02157c00(void) {
    s32 i;
    s32 local_48[4];
    s32 local_38[4];
    Obj *P;
    u8 *B;
    s32 cVar1;
    s32 iVar8;
    u32 uVar9;

    i = 0;
    do {
        P = (Obj *) data_ov003_0216ac60;
        if (*(s8 *) (P->unk_36c4 + i + 0x2270) != -1) {
            *(T16 *) local_48 = *(T16 *) data_ov003_0216a87c;
            uVar9             = 0;
            if (P->unk_0c != 0) {
                uVar9 = 1;
            }
            B = *(u8 **) &data_ov003_0216ac60;
            B = B + 0x3000;
            ((s16 *) local_48)[3] =
                (s16) (((*(u8 *) (((Unk1 *) B)->unk_6c4 + i * 2 + 0x2268)) * 8) - *(s16 *) (((Unk1 *) B)->unk_6c4 + 2) + 4);
            ((s16 *) local_48)[4] = (s16) (((*(u8 *) (((Unk1 *) B)->unk_6c4 + (u32) i * 2 + 0x2269)) * 8) -
                                           *(s16 *) (((Unk1 *) B)->unk_6c4 + 4) + 4);
            if (*(s8 *) (((Unk1 *) B)->unk_6c4 + i + 0x2270) == 0) {
                uVar9 = 2;
            }
            func_020ec3d0(((Unk2 *) data_ov003_0216ac60)->unk_33d8, ((Unk2 *) data_ov003_0216ac60)->unk_33d4,
                          *(u16 **) (*(u8 **) data_021554a8 + 0x10), local_48, 0, uVar9);
        }
        i = i + 1;
    } while (i < 4);
    i = 0;
    do {
        P = (Obj *) data_ov003_0216ac60;
        if (*(s8 *) (P->unk_36c4 + i + 0x2285) != -1) {
            *(T16 *) local_38 = *(T16 *) data_ov003_0216a83c;
            iVar8             = 2;
            ((s16 *) local_38)[3] =
                (s16) (((*(u8 *) (P->unk_36c4 + (u32) i * 2 + 0x2275)) * 8) - *(s16 *) (P->unk_36c4 + 2) + 4);
            ((s16 *) local_38)[4] =
                (s16) (((*(u8 *) (P->unk_36c4 + (u32) i * 2 + 0x2276)) * 8) - *(s16 *) (P->unk_36c4 + 4) + 4);
            cVar1 = *(s8 *) (P->unk_36c4 + i + 0x228d);
            if (cVar1 != 0) {
                if (cVar1 == 2) {
                    iVar8 = 3;
                }
                func_020ec3d0(((Unk2 *) data_ov003_0216ac60)->unk_33d8, ((Unk2 *) data_ov003_0216ac60)->unk_33d4,
                              *(u16 **) (*(u8 **) data_021554a8 + 0x10), local_38, 0, iVar8);
            }
        }
        i = i + 1;
    } while (i < 8);
}
