/* compiler: 1.2/base */
/* func_ov007_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160c40;
extern u32 data_ov007_021607c8;
extern u32 data_ov007_021607dc;
extern u32 data_ov007_021607ec;
extern u32 data_ov007_02160800;
extern u32 data_ov007_021607b0;
extern u32 data_ov007_02160814;
extern u32 data_ov007_02160824;
extern u32 data_ov007_02160830;
extern u32 data_ov007_0216084c;
extern u32 data_ov007_02160868;

extern s32 func_020649d4();
extern u32 func_020aacbc();
extern u32 func_020aac6c();
extern void func_02005ee8();
extern u32 func_020aac28();
extern u32 func_020aac0c();
extern u32 func_020abbd8();
extern u32 func_020abbe8();
extern u32 func_02064774();

u32 func_ov007_0215be60(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    struct {
        u16 a[2];
        u8 pad[1976];
    } S;
    s32 iVar4;
    u32 uVar7;
    u32 uVar3;
    u32 uVar5;

    if (*(u32 *) &data_ov007_02160c40 == 0) {
        return param_1;
    }
    iVar4 = func_020649d4(S.a);
    if (iVar4 == 0) {
        uVar5 = func_020aacbc(S.a[0]);
        func_02005ee8(0, param_1, (u32) &data_ov007_021607c8, S.a[0], uVar5);
        uVar5 = func_020aac6c(S.a[1]);
        func_02005ee8(1, (param_1 + 1) & 0xff, (u32) &data_ov007_021607dc, S.a[1], uVar5);
        param_1 = (param_1 + 2) & 0xff;
    } else {
        func_02005ee8(0, param_1, (u32) &data_ov007_021607ec);
        param_1 = (param_1 + 1) & 0xff;
    }
    uVar7 = func_020aac28();
    uVar5 = func_020aac0c();
    func_02005ee8(0, param_1, (u32) &data_ov007_02160800, uVar7, uVar5);
    func_02005ee8(0, (param_1 + 2) & 0xff, (u32) &data_ov007_02160814,
                  ((u32 *) &data_ov007_021607b0)[*(s32 *) ((*(u8 **) &data_ov007_02160c40) + 0x28)],
                  ((u32 *) &data_ov007_021607b0)[*(s32 *) ((*(u8 **) &data_ov007_02160c40) + 0x2c)]);
    if (*(s32 *) (*(u8 **) &data_ov007_02160c40 + 0x28) == 2) {
        if (func_020abbd8() != 0) {
            uVar7 = 1;
            goto L134;
        }
    } else if (*(s32 *) (*(u8 **) &data_ov007_02160c40 + 0x28) == 3) {
        uVar7 = 1;
        goto L134;
    }
    uVar7 = 0;
L134:
    func_02005ee8(1, (param_1 + 3) & 0xff, (u32) &data_ov007_02160824, uVar7);
    uVar3 = func_020abbe8();
    uVar7 = func_02064774();
    func_02005ee8(1, (param_1 + 4) & 0xff, (u32) &data_ov007_02160830, uVar3,
                  *(u16 *) ((*(u8 **) &data_ov007_02160c40) + 0x44), uVar7);
    func_02005ee8(1, (param_1 + 5) & 0xff, (u32) &data_ov007_0216084c, *(u32 *) ((*(u8 **) &data_ov007_02160c40) + 0x34),
                  *(u16 *) ((*(u8 **) &data_ov007_02160c40) + 0x30), *(u16 *) ((*(u8 **) &data_ov007_02160c40) + 0x32));
    param_1 += 6;
    param_1 &= 0xff;
    if (*(s32 *) ((*(u8 **) &data_ov007_02160c40) + 0x48) == 1 && *(s32 *) ((*(u8 **) &data_ov007_02160c40) + 0x28) == 2) {
        func_02005ee8(1, param_1, (u32) &data_ov007_02160868, *(s16 *) ((*(u8 **) &data_ov007_02160c40) + 0x4c),
                      *(s16 *) ((*(u8 **) &data_ov007_02160c40) + 0x56), *(s16 *) ((*(u8 **) &data_ov007_02160c40) + 0x54));
        param_1 = (param_1 + 1) & 0xff;
    }
    return param_1;
}
