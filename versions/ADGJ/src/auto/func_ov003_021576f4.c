/* compiler: 1.2/base */
/* func_ov003_0215cc94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_ov003_0216a81c[];
extern u32 data_ov003_0216a82c[];

typedef struct {
    u8 unk_00[0x33d4];
    s32 unk_33d4;
    s32 unk_33d8;
} Unk3;

typedef struct {
    u8 unk_00[0x36c4];
    s32 unk_36c4;
} Unk2;

typedef struct {
    u8 unk_00[0x10];
    u16 *unk_10;
} Unk1;

typedef struct {
    u8 unk_00[0xc];
    s32 unk_0c;
    u8 unk_10[0x33c4];
    s32 unk_33d4;
    s32 unk_33d8;
    u8 unk_33dc[0x2e8];
    s32 unk_36c4;
} Obj;

typedef struct {
    s32 a, b, c, d;
} T4;
extern u8 *data_ov003_0216ac60;

void func_ov003_021578e8(void);
void func_ov003_02157f64(void);
void func_020ec3d0(s32 a, s32 b, u16 *c, s32 *d, u32 e, u32 f);
void func_ov003_02157e0c(void);
void func_ov003_02157c00(void);

void func_ov003_021576f4(void) {
    s32 local_48[4];
    s32 local_38[4];
    Unk3 *iVar6;
    s32 iVar10;
    s32 k2;
    u32 uVar9;

    func_ov003_021578e8();
    func_ov003_02157f64();
    iVar10 = 0;
    do {
        *(T4 *) local_48 = *(T4 *) data_ov003_0216a81c;
        iVar6            = (Unk3 *) ((s32) * (s8 *) (data_ov003_0216ac60 + iVar10 + 0x33bb));
        if ((s32) iVar6 > 0) {
            iVar6 = (Unk3 *) ((0x30 - (s32) iVar6) >> 3);
            if ((s32) iVar6 >= 6) {
                iVar6 = (Unk3 *) 5;
            }
            ((u16 *) local_48)[3] = *(u8 *) (data_ov003_0216ac60 + (u32) iVar10 * 2 + 0x33c1) * 8 -
                                    *(s16 *) (((Obj *) data_ov003_0216ac60)->unk_36c4 + 2) + 4;
            ((u16 *) local_48)[4] = *(u8 *) (data_ov003_0216ac60 + (u32) iVar10 * 2 + 0x33c2) * 8 -
                                    *(s16 *) (((Obj *) data_ov003_0216ac60)->unk_36c4 + 4) + 4;
            func_020ec3d0(((Obj *) data_ov003_0216ac60)->unk_33d8, ((Obj *) data_ov003_0216ac60)->unk_33d4,
                          ((Unk1 *) data_021554a8)->unk_10, local_48, 0, (s32) iVar6 + 0x24);
        }
        iVar10 = iVar10 + 1;
    } while (iVar10 < 6);
    k2 = 0;
    do {
        if (*(s8 *) (((Obj *) data_ov003_0216ac60)->unk_36c4 + k2 + 0x229e) != -1) {
            *(T4 *) local_38 = *(T4 *) data_ov003_0216a82c;
            uVar9            = 0;
            if (((Obj *) data_ov003_0216ac60)->unk_0c != 0) {
                uVar9 = 1;
            }
            {
                Unk2 *vb              = (Unk2 *) (*(u8 **) &data_ov003_0216ac60);
                ((u16 *) local_38)[3] = *(u8 *) (vb->unk_36c4 + (u32) k2 * 2 + 0x2296) * 8 - *(s16 *) (vb->unk_36c4 + 2) + 4;
                ((u16 *) local_38)[4] = *(u8 *) (vb->unk_36c4 + (u32) k2 * 2 + 0x2297) * 8 - *(s16 *) (vb->unk_36c4 + 4) + 4;
                if (*(s8 *) (vb->unk_36c4 + k2 + 0x229e) == 0) {
                    uVar9 = 4;
                }
            }
            iVar6 = (Unk3 *) ((s32) data_ov003_0216ac60);
            func_020ec3d0(iVar6->unk_33d8, iVar6->unk_33d4, ((Unk1 *) data_021554a8)->unk_10, local_38, 0, uVar9);
        }
        k2 = k2 + 1;
    } while (k2 < 4);
    func_ov003_02157e0c();
    func_ov003_02157c00();
}
