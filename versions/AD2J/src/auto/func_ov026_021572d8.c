/* compiler: 1.2/base */
/* func_ov026_0215c858 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_ov026_02158960;

typedef struct {
    u8 unk_00[0x114];
    u32 unk_114;
    u32 unk_118;
} Obj;

extern void func_ov026_021570f4(void);

extern s32 func_ov026_021581d8(void);
extern u32 func_020a0860(u32 a, u32 b, u32 c);
extern void func_020a0e80(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u32 func_020a069c(u32 a, u32 b);
extern void func_ov026_021580bc(u32 a, u32 b);
extern void func_020a0c90(u32 a);
extern void func_020a06d4(void);
extern u32 func_ov026_021581cc(void);
extern void func_020a1074(u32 a);

void func_ov026_021572d8(u16 *param_1) {
    s32 iVar6;
    s32 uVar5;
    s32 i;
    u8 *P;

    iVar6 = func_ov026_021581d8();
    uVar5 = *param_1;
    if (uVar5 > 1) {
        goto SW;
    }
    if (uVar5 == 1) {
        goto C1;
    }
    return;
SW:
    switch (uVar5) {
        case 8:
            if (iVar6 != 2) {
                return;
            }
            func_020a0860(128, 32, (u32) func_ov026_021570f4);
            *(u16 *) ((*(u8 **) &data_ov026_02158994) + 0x106) = 2;
            *(u32 *) ((*(u8 **) &data_ov026_02158994) + 0x108) = 0;
            *(u32 *) ((*(u8 **) &data_ov026_02158994) + 0x10c) = 0;
            for (i = 0; i < 16; i++) {
                *(u32 *) ((*(u8 **) &data_ov026_02158994) + ((u32) i << 2) + 0x3c) = 0;
            }
            *(u32 *) ((*(u8 **) &data_ov026_02158994) + 0x40) = *(u32 *) ((*(u8 **) &data_ov026_02158994) + 0x11c);
            P                                                 = (*(u8 **) &data_ov026_02158994);
            func_020a0e80((u32) (P + 4), 0x438, (u32) &data_ov026_02158960, ((Obj *) P)->unk_114, ((Obj *) P)->unk_118, 0);
            if (param_1[4] != 7) {
                return;
            }
            {
                u32 t_ = (u16) func_020a069c(*(u32 *) ((*(u8 **) &data_ov026_02158994) + 0x38), 0x200);
                func_ov026_021580bc(*(u32 *) ((*(u8 **) &data_ov026_02158994) + 0x38), t_);
            };
            return;
        case 9:
        case 10:
        case 11:
            goto END;
        case 12:
            func_020a1074(func_ov026_021581cc());
            return;
        case 13:
            goto END;
        default:
            goto END;
        case 14:
            goto LAB;
        case 15:
            goto C15;
    }
    return;
C1:
    func_020a0c90(0xffff);
    func_020a06d4();
    *(u32 *) *(u8 **) &data_ov026_02158994 = 0;
LAB:
    if (param_1[2] != 10) {
        return;
    }
    if (iVar6 != 2) {
        return;
    }
    {
        u32 t_ = (u16) func_020a069c(*(u32 *) ((*(u8 **) &data_ov026_02158994) + 0x38), 0x200);
        func_ov026_021580bc(*(u32 *) ((*(u8 **) &data_ov026_02158994) + 0x38), t_);
    };
    return;
C15:
    if (iVar6 != 2) {
        return;
    }
    {
        u32 t_ = (u16) func_020a069c(*(u32 *) ((*(u8 **) &data_ov026_02158994) + 0x38), 0x200);
        func_ov026_021580bc(*(u32 *) ((*(u8 **) &data_ov026_02158994) + 0x38), t_);
    };
END:
}
