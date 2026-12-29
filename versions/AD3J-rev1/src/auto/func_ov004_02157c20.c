/* compiler: 1.2/base */
/* func_ov005_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 v[3];
} T3;

extern u8 *data_0214b480;
extern u8 *data_02153720;
extern u8 *data_02156080;

extern void func_02092ee8(u8 *a, u8 *b, u8 *c);
extern s32 func_020351a0(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_020280f8(u8 *p);
extern s32 func_02092df4(u8 *a, u8 *b, s32 c);
extern void func_02027ea8(u8 *p, s32 a, s32 b);
extern void func_0203e2b8(u8 *p, s32 a);
extern s32 func_02027f40(u8 *p, s32 a);
extern u16 func_020418b0(u8 *p);

void func_ov004_02157c20(u8 *param_1) {
    s32 iVar6;
    s32 iVar7;
    s32 bVar2;
    s32 uVar11;
    u16 uVar5;

    func_02092ee8(data_0214b480, param_1 + 0x378, param_1 + 0x378);
    *(T3 *) (param_1 + 0x3d8) = *(T3 *) (*(u8 **) (data_02153720 + 0x1c) + 0x30);

    if (*(s16 *) (param_1 + 0x150) == 0x15b && (func_020351a0(param_1) != 0)) {
        func_0203e280(param_1, 0, 0x15c);
    }

    iVar6  = func_020280f8(param_1);
    iVar7  = func_020280f8(param_1);
    uVar11 = ((s32) (((s64) (iVar7) * (iVar6) + 0x800) >> 12));
    iVar6  = func_02092df4(data_0214b480, param_1 + 0x378, ((s32) (((s64) (uVar11) * (0x802) + 0x800) >> 12)));

    if (iVar6 == 0) {
        goto INC;
    }
    *(s32 *) (param_1 + 0x498) = 0;
    *(s32 *) (param_1 + 0x49c) = *(s32 *) (param_1 + 0x49c) + 1;
    iVar6                      = *(s32 *) (data_02153720 + 0x94);
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    *(s32 *) (param_1 + 0x4a0) = *(s32 *) (param_1 + 0x4a0) + iVar6;
    iVar6                      = *(s32 *) (data_02153720 + 0x98);
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    *(s32 *) (param_1 + 0x4a0) = *(s32 *) (param_1 + 0x4a0) + iVar6;
    goto END;
INC:
    *(s32 *) (param_1 + 0x498) = *(s32 *) (param_1 + 0x498) + 1;
END:

    func_02027ea8(param_1, 5, 10);
    if ((*(u16 *) (data_02153720 + 0x84) & 1) == 0) {
        *(u16 *) (param_1 + 0x128) = *(u16 *) (param_1 + 0x128) + 1;
    } else {
        *(u16 *) (param_1 + 0x128) = 0;
    }
    *(s16 *) (param_1 + 0x12a) = 0;

    iVar6 = *(s32 *) (data_02153720 + 0x98);
    iVar7 = *(s32 *) (data_02153720 + 0x94);
    if (iVar6 <= 0) {
        iVar6 = -iVar6;
    }
    if (iVar7 <= 0) {
        iVar7 = -iVar7;
    }
    if (iVar7 + iVar6 > 2) {
        *(s16 *) (param_1 + 0x12c) = 12;
    } else {
        if (*(u16 *) (param_1 + 0x12c) != 0) {
            *(u16 *) (param_1 + 0x12c) = *(u16 *) (param_1 + 0x12c) - 1;
        }
    }

    if (5 < *(s32 *) (param_1 + 0x498)) {
        func_0203e2b8(param_1, (s16) 0x43c);
        return;
    }
    if (0x3c < *(u16 *) (param_1 + 0x10a)) {
        func_0203e2b8(param_1, (s16) 0x44c);
        return;
    }

    iVar6 = *(s16 *) (data_02153720 + 0x7a);
    if (iVar6 < 0 || *(s16 *) (data_02156080 + 0x20) <= iVar6) {
        iVar7 = 0;
    } else {
        iVar7 = *(s32 *) (data_02156080 + iVar6 * 4 + 4);
    }
    if (iVar7 != 0 && *(s16 *) (iVar7 + 0x96) == 9 && *(s16 *) (iVar7 + 0x90) == 3) {
        bVar2 = 1;
    } else {
        bVar2 = 0;
    }
    if (!bVar2) {
        if (iVar6 < 0 || *(s16 *) (data_02156080 + 0x20) <= iVar6) {
            iVar6 = 0;
        } else {
            iVar6 = *(s32 *) (data_02156080 + iVar6 * 4 + 4);
        }
        if (iVar6 != 0 && *(s16 *) (iVar6 + 0x96) == 10) {
            bVar2 = 1;
        } else {
            bVar2 = 0;
        }
        if (!bVar2) {
            return;
        }
    }
    if (*(s8 *) (param_1 + 0xa4) != 2) {
        return;
    }
    iVar6 = func_02027f40(param_1, 5);
    uVar5 = func_020418b0(param_1);
    if (iVar6 > (s32) (u32) uVar5) {
        func_0203e2b8(param_1, 0x43f);
    }
}
