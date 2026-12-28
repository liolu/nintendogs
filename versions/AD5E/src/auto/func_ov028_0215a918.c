/* compiler: 1.2/base */
/* func_ov028_0215c858 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u32 data_ov028_0215bfa0;

typedef struct {
    u8 unk_00[0x114];
    u32 unk_114;
    u32 unk_118;
} Obj;

extern void func_ov028_0215a734(void);

extern s32 func_ov028_0215b818(void);
extern u32 func_0206f850(u32 a, u32 b, u32 c);
extern void func_0206fe14(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);
extern u32 func_0206f68c(u32 a, u32 b);
extern void func_ov028_0215b6fc(u32 a, u32 b);
extern void func_0206fc80(u32 a);
extern void func_0206f6c4(void);
extern u32 func_ov028_0215b80c(void);
extern void func_02070008(u32 a);

void func_ov028_0215a918(u16 *param_1) {
    s32 iVar6;
    s32 uVar5;
    s32 i;
    u8 *P;

    iVar6 = func_ov028_0215b818();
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
            func_0206f850(128, 32, (u32) func_ov028_0215a734);
            *(u16 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x106) = 2;
            *(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x108) = 0;
            *(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x10c) = 0;
            for (i = 0; i < 16; i++) {
                *(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + ((u32) i << 2) + 0x3c) = 0;
            }
            *(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x40) = *(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x11c);
            P                                                 = (*(u8 **) &data_ov028_0215bfd4);
            func_0206fe14((u32) (P + 4), 0x438, (u32) &data_ov028_0215bfa0, ((Obj *) P)->unk_114, ((Obj *) P)->unk_118, 0);
            if (param_1[4] != 7) {
                return;
            }
            {
                u32 t_ = (u16) func_0206f68c(*(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x38), 0x200);
                func_ov028_0215b6fc(*(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x38), t_);
            };
            return;
        case 9:
        case 10:
        case 11:
            goto END;
        case 12:
            func_02070008(func_ov028_0215b80c());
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
    func_0206fc80(0xffff);
    func_0206f6c4();
    *(u32 *) *(u8 **) &data_ov028_0215bfd4 = 0;
LAB:
    if (param_1[2] != 10) {
        return;
    }
    if (iVar6 != 2) {
        return;
    }
    {
        u32 t_ = (u16) func_0206f68c(*(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x38), 0x200);
        func_ov028_0215b6fc(*(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x38), t_);
    };
    return;
C15:
    if (iVar6 != 2) {
        return;
    }
    {
        u32 t_ = (u16) func_0206f68c(*(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x38), 0x200);
        func_ov028_0215b6fc(*(u32 *) ((*(u8 **) &data_ov028_0215bfd4) + 0x38), t_);
    };
END:
}
