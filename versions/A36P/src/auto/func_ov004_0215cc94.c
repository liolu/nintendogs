/* compiler: 1.2/base */
/* func_ov004_0215cc94 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_ov004_0216fecc[];
extern u32 data_ov004_0216fedc[];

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
extern u8 *data_ov004_02170320;

void func_ov004_0215ce88(void);
void func_ov004_0215d504(void);
void func_0210b614(s32 a, s32 b, u16 *c, s32 *d, u32 e, u32 f);
void func_ov004_0215d3ac(void);
void func_ov004_0215d1a0(void);

void func_ov004_0215cc94(void) {
    s32 local_48[4];
    s32 local_38[4];
    Unk3 *iVar6;
    s32 iVar10;
    s32 k2;
    u32 uVar9;

    func_ov004_0215ce88();
    func_ov004_0215d504();
    iVar10 = 0;
    do {
        *(T4 *) local_48 = *(T4 *) data_ov004_0216fecc;
        iVar6            = (Unk3 *) ((s32) * (s8 *) (data_ov004_02170320 + iVar10 + 0x33bb));
        if ((s32) iVar6 > 0) {
            iVar6 = (Unk3 *) ((0x30 - (s32) iVar6) >> 3);
            if ((s32) iVar6 >= 6) {
                iVar6 = (Unk3 *) 5;
            }
            ((u16 *) local_48)[3] = *(u8 *) (data_ov004_02170320 + (u32) iVar10 * 2 + 0x33c1) * 8 -
                                    *(s16 *) (((Obj *) data_ov004_02170320)->unk_36c4 + 2) + 4;
            ((u16 *) local_48)[4] = *(u8 *) (data_ov004_02170320 + (u32) iVar10 * 2 + 0x33c2) * 8 -
                                    *(s16 *) (((Obj *) data_ov004_02170320)->unk_36c4 + 4) + 4;
            func_0210b614(((Obj *) data_ov004_02170320)->unk_33d8, ((Obj *) data_ov004_02170320)->unk_33d4,
                          ((Unk1 *) data_02159424)->unk_10, local_48, 0, (s32) iVar6 + 0x24);
        }
        iVar10 = iVar10 + 1;
    } while (iVar10 < 6);
    k2 = 0;
    do {
        if (*(s8 *) (((Obj *) data_ov004_02170320)->unk_36c4 + k2 + 0x229e) != -1) {
            *(T4 *) local_38 = *(T4 *) data_ov004_0216fedc;
            uVar9            = 0;
            if (((Obj *) data_ov004_02170320)->unk_0c != 0) {
                uVar9 = 1;
            }
            {
                Unk2 *vb              = (Unk2 *) (*(u8 **) &data_ov004_02170320);
                ((u16 *) local_38)[3] = *(u8 *) (vb->unk_36c4 + (u32) k2 * 2 + 0x2296) * 8 - *(s16 *) (vb->unk_36c4 + 2) + 4;
                ((u16 *) local_38)[4] = *(u8 *) (vb->unk_36c4 + (u32) k2 * 2 + 0x2297) * 8 - *(s16 *) (vb->unk_36c4 + 4) + 4;
                if (*(s8 *) (vb->unk_36c4 + k2 + 0x229e) == 0) {
                    uVar9 = 4;
                }
            }
            iVar6 = (Unk3 *) ((s32) data_ov004_02170320);
            func_0210b614(iVar6->unk_33d8, iVar6->unk_33d4, ((Unk1 *) data_02159424)->unk_10, local_38, 0, uVar9);
        }
        k2 = k2 + 1;
    } while (k2 < 4);
    func_ov004_0215d3ac();
    func_ov004_0215d1a0();
}
