/* compiler: 1.2/base */
/* func_ov007_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160d60;
extern u32 data_ov007_021608e8;
extern u32 data_ov007_021608fc;
extern u32 data_ov007_0216090c;
extern u32 data_ov007_02160920;
extern u32 data_ov007_021608d0;
extern u32 data_ov007_02160934;
extern u32 data_ov007_02160944;
extern u32 data_ov007_02160950;
extern u32 data_ov007_0216096c;
extern u32 data_ov007_02160988;

extern s32 func_020649d4();
extern u32 func_020d6064();
extern u32 func_020d6014();
extern void func_02005ee8();
extern u32 func_020d5fd0();
extern u32 func_020d5fb4();
extern u32 func_020d6f80();
extern u32 func_020d6f90();
extern u32 func_02064774();

u32 func_ov007_0215bf20(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    struct {
        u16 a[2];
        u8 pad[1976];
    } S;
    s32 iVar4;
    u32 uVar7;
    u32 uVar3;
    u32 uVar5;

    if (*(u32 *) &data_ov007_02160d60 == 0) {
        return param_1;
    }
    iVar4 = func_020649d4(S.a);
    if (iVar4 == 0) {
        uVar5 = func_020d6064(S.a[0]);
        func_02005ee8(0, param_1, (u32) &data_ov007_021608e8, S.a[0], uVar5);
        uVar5 = func_020d6014(S.a[1]);
        func_02005ee8(1, (param_1 + 1) & 0xff, (u32) &data_ov007_021608fc, S.a[1], uVar5);
        param_1 = (param_1 + 2) & 0xff;
    } else {
        func_02005ee8(0, param_1, (u32) &data_ov007_0216090c);
        param_1 = (param_1 + 1) & 0xff;
    }
    uVar7 = func_020d5fd0();
    uVar5 = func_020d5fb4();
    func_02005ee8(0, param_1, (u32) &data_ov007_02160920, uVar7, uVar5);
    func_02005ee8(0, (param_1 + 2) & 0xff, (u32) &data_ov007_02160934,
                  ((u32 *) &data_ov007_021608d0)[*(s32 *) ((*(u8 **) &data_ov007_02160d60) + 0x28)],
                  ((u32 *) &data_ov007_021608d0)[*(s32 *) ((*(u8 **) &data_ov007_02160d60) + 0x2c)]);
    if (*(s32 *) (*(u8 **) &data_ov007_02160d60 + 0x28) == 2) {
        if (func_020d6f80() != 0) {
            uVar7 = 1;
            goto L134;
        }
    } else if (*(s32 *) (*(u8 **) &data_ov007_02160d60 + 0x28) == 3) {
        uVar7 = 1;
        goto L134;
    }
    uVar7 = 0;
L134:
    func_02005ee8(1, (param_1 + 3) & 0xff, (u32) &data_ov007_02160944, uVar7);
    uVar3 = func_020d6f90();
    uVar7 = func_02064774();
    func_02005ee8(1, (param_1 + 4) & 0xff, (u32) &data_ov007_02160950, uVar3,
                  *(u16 *) ((*(u8 **) &data_ov007_02160d60) + 0x44), uVar7);
    func_02005ee8(1, (param_1 + 5) & 0xff, (u32) &data_ov007_0216096c, *(u32 *) ((*(u8 **) &data_ov007_02160d60) + 0x34),
                  *(u16 *) ((*(u8 **) &data_ov007_02160d60) + 0x30), *(u16 *) ((*(u8 **) &data_ov007_02160d60) + 0x32));
    param_1 += 6;
    param_1 &= 0xff;
    if (*(s32 *) ((*(u8 **) &data_ov007_02160d60) + 0x48) == 1 && *(s32 *) ((*(u8 **) &data_ov007_02160d60) + 0x28) == 2) {
        func_02005ee8(1, param_1, (u32) &data_ov007_02160988, *(s16 *) ((*(u8 **) &data_ov007_02160d60) + 0x4c),
                      *(s16 *) ((*(u8 **) &data_ov007_02160d60) + 0x56), *(s16 *) ((*(u8 **) &data_ov007_02160d60) + 0x54));
        param_1 = (param_1 + 1) & 0xff;
    }
    return param_1;
}
