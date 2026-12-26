/* compiler: 1.2/base */
/* func_ov007_0215c000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_0215e7e0;
extern u32 data_ov007_0215e428;
extern u32 data_ov007_0215e43c;
extern u32 data_ov007_0215e44c;
extern u32 data_ov007_0215e460;
extern u32 data_ov007_0215e410;
extern u32 data_ov007_0215e464;
extern u32 data_ov007_0215e474;
extern u32 data_ov007_0215e480;
extern u32 data_ov007_0215e49c;
extern u32 data_ov007_0215e4b8;

extern s32 func_02064584();
extern u32 func_020bf960();
extern u32 func_020bf910();
extern void func_02005e68();
extern u32 func_020bf8cc();
extern u32 func_020bf8b0();
extern u32 func_020c07ec();
extern u32 func_020c07fc();
extern u32 func_02064324();

u32 func_ov007_0215a0a0(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    struct {
        u16 a[2];
        u8 pad[1976];
    } S;
    s32 iVar4;
    u32 uVar7;
    u32 uVar3;
    u32 uVar5;

    if (*(u32 *) &data_ov007_0215e7e0 == 0) {
        return param_1;
    }
    iVar4 = func_02064584(S.a);
    if (iVar4 == 0) {
        uVar5 = func_020bf960(S.a[0]);
        func_02005e68(0, param_1, (u32) &data_ov007_0215e428, S.a[0], uVar5);
        uVar5 = func_020bf910(S.a[1]);
        func_02005e68(1, (param_1 + 1) & 0xff, (u32) &data_ov007_0215e43c, S.a[1], uVar5);
        param_1 = (param_1 + 2) & 0xff;
    } else {
        func_02005e68(0, param_1, (u32) &data_ov007_0215e44c);
        param_1 = (param_1 + 1) & 0xff;
    }
    func_02005e68(0, param_1, (u32) &data_ov007_0215e460, func_020bf8cc());
    func_02005e68(0, (param_1 + 2) & 0xff, (u32) &data_ov007_0215e464,
                  ((u32 *) &data_ov007_0215e410)[*(s32 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x28)],
                  ((u32 *) &data_ov007_0215e410)[*(s32 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x2c)]);
    if (*(s32 *) (*(u8 **) &data_ov007_0215e7e0 + 0x28) == 2) {
        if (func_020c07ec() != 0) {
            uVar7 = 1;
            goto L134;
        }
    } else if (*(s32 *) (*(u8 **) &data_ov007_0215e7e0 + 0x28) == 3) {
        uVar7 = 1;
        goto L134;
    }
    uVar7 = 0;
L134:
    func_02005e68(1, (param_1 + 3) & 0xff, (u32) &data_ov007_0215e474, uVar7);
    uVar3 = func_020c07fc();
    uVar7 = func_02064324();
    func_02005e68(1, (param_1 + 4) & 0xff, (u32) &data_ov007_0215e480, uVar3,
                  *(u16 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x44), uVar7);
    func_02005e68(1, (param_1 + 5) & 0xff, (u32) &data_ov007_0215e49c, *(u32 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x34),
                  *(u16 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x30), *(u16 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x32));
    param_1 += 6;
    param_1 &= 0xff;
    if (*(s32 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x48) == 1 && *(s32 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x28) == 2) {
        func_02005e68(1, param_1, (u32) &data_ov007_0215e4b8, *(s16 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x4c),
                      *(s16 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x56), *(s16 *) ((*(u8 **) &data_ov007_0215e7e0) + 0x54));
        param_1 = (param_1 + 1) & 0xff;
    }
    return param_1;
}
