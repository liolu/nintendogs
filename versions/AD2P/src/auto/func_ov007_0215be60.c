/* compiler: 1.2/base */
/* func_ov007_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02160be0;
extern u32 data_ov007_02160788;
extern u32 data_ov007_0216079c;
extern u32 data_ov007_021607ac;
extern u32 data_ov007_021607c0;
extern u32 data_ov007_02160770;
extern u32 data_ov007_021607d4;
extern u32 data_ov007_021607e4;
extern u32 data_ov007_021607f0;
extern u32 data_ov007_0216080c;
extern u32 data_ov007_02160828;

extern s32 func_0206496c();
extern u32 func_020d5dd4();
extern u32 func_020d5d84();
extern void func_02005e78();
extern u32 func_020d5d40();
extern u32 func_020d5d24();
extern u32 func_020d6cf0();
extern u32 func_020d6d00();
extern u32 func_0206470c();

u32 func_ov007_0215be60(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    struct {
        u16 a[2];
        u8 pad[1976];
    } S;
    s32 iVar4;
    u32 uVar7;
    u32 uVar3;
    u32 uVar5;

    if (*(u32 *) &data_ov007_02160be0 == 0) {
        return param_1;
    }
    iVar4 = func_0206496c(S.a);
    if (iVar4 == 0) {
        uVar5 = func_020d5dd4(S.a[0]);
        func_02005e78(0, param_1, (u32) &data_ov007_02160788, S.a[0], uVar5);
        uVar5 = func_020d5d84(S.a[1]);
        func_02005e78(1, (param_1 + 1) & 0xff, (u32) &data_ov007_0216079c, S.a[1], uVar5);
        param_1 = (param_1 + 2) & 0xff;
    } else {
        func_02005e78(0, param_1, (u32) &data_ov007_021607ac);
        param_1 = (param_1 + 1) & 0xff;
    }
    uVar7 = func_020d5d40();
    uVar5 = func_020d5d24();
    func_02005e78(0, param_1, (u32) &data_ov007_021607c0, uVar7, uVar5);
    func_02005e78(0, (param_1 + 2) & 0xff, (u32) &data_ov007_021607d4,
                  ((u32 *) &data_ov007_02160770)[*(s32 *) ((*(u8 **) &data_ov007_02160be0) + 0x28)],
                  ((u32 *) &data_ov007_02160770)[*(s32 *) ((*(u8 **) &data_ov007_02160be0) + 0x2c)]);
    if (*(s32 *) (*(u8 **) &data_ov007_02160be0 + 0x28) == 2) {
        if (func_020d6cf0() != 0) {
            uVar7 = 1;
            goto L134;
        }
    } else if (*(s32 *) (*(u8 **) &data_ov007_02160be0 + 0x28) == 3) {
        uVar7 = 1;
        goto L134;
    }
    uVar7 = 0;
L134:
    func_02005e78(1, (param_1 + 3) & 0xff, (u32) &data_ov007_021607e4, uVar7);
    uVar3 = func_020d6d00();
    uVar7 = func_0206470c();
    func_02005e78(1, (param_1 + 4) & 0xff, (u32) &data_ov007_021607f0, uVar3,
                  *(u16 *) ((*(u8 **) &data_ov007_02160be0) + 0x44), uVar7);
    func_02005e78(1, (param_1 + 5) & 0xff, (u32) &data_ov007_0216080c, *(u32 *) ((*(u8 **) &data_ov007_02160be0) + 0x34),
                  *(u16 *) ((*(u8 **) &data_ov007_02160be0) + 0x30), *(u16 *) ((*(u8 **) &data_ov007_02160be0) + 0x32));
    param_1 += 6;
    param_1 &= 0xff;
    if (*(s32 *) ((*(u8 **) &data_ov007_02160be0) + 0x48) == 1 && *(s32 *) ((*(u8 **) &data_ov007_02160be0) + 0x28) == 2) {
        func_02005e78(1, param_1, (u32) &data_ov007_02160828, *(s16 *) ((*(u8 **) &data_ov007_02160be0) + 0x4c),
                      *(s16 *) ((*(u8 **) &data_ov007_02160be0) + 0x56), *(s16 *) ((*(u8 **) &data_ov007_02160be0) + 0x54));
        param_1 = (param_1 + 1) & 0xff;
    }
    return param_1;
}
