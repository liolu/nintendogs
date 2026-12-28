/* compiler: 1.2/base */
/* func_ov007_0215c000 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov007_02163ce0;
extern u32 data_ov007_02163868;
extern u32 data_ov007_0216387c;
extern u32 data_ov007_0216388c;
extern u32 data_ov007_021638a0;
extern u32 data_ov007_02163850;
extern u32 data_ov007_021638b4;
extern u32 data_ov007_021638c4;
extern u32 data_ov007_021638d0;
extern u32 data_ov007_021638ec;
extern u32 data_ov007_02163908;

extern s32 func_0205fa34();
extern u32 func_020d6e20();
extern u32 func_020d6dd0();
extern void func_02088fac();
extern u32 func_020d6d8c();
extern u32 func_020d6d70();
extern u32 func_020d7d3c();
extern u32 func_020d7d4c();
extern u32 func_0205f7d4();

u32 func_ov007_0215ef00(u32 param_1, u32 param_2, u32 param_3, u32 param_4) {
    struct {
        u16 a[2];
        u8 pad[1976];
    } S;
    s32 iVar4;
    u32 uVar7;
    u32 uVar3;
    u32 uVar5;

    if (*(u32 *) &data_ov007_02163ce0 == 0) {
        return param_1;
    }
    iVar4 = func_0205fa34(S.a);
    if (iVar4 == 0) {
        uVar5 = func_020d6e20(S.a[0]);
        func_02088fac(0, param_1, (u32) &data_ov007_02163868, S.a[0], uVar5);
        uVar5 = func_020d6dd0(S.a[1]);
        func_02088fac(1, (param_1 + 1) & 0xff, (u32) &data_ov007_0216387c, S.a[1], uVar5);
        param_1 = (param_1 + 2) & 0xff;
    } else {
        func_02088fac(0, param_1, (u32) &data_ov007_0216388c);
        param_1 = (param_1 + 1) & 0xff;
    }
    uVar7 = func_020d6d8c();
    uVar5 = func_020d6d70();
    func_02088fac(0, param_1, (u32) &data_ov007_021638a0, uVar7, uVar5);
    func_02088fac(0, (param_1 + 2) & 0xff, (u32) &data_ov007_021638b4,
                  ((u32 *) &data_ov007_02163850)[*(s32 *) ((*(u8 **) &data_ov007_02163ce0) + 0x28)],
                  ((u32 *) &data_ov007_02163850)[*(s32 *) ((*(u8 **) &data_ov007_02163ce0) + 0x2c)]);
    if (*(s32 *) (*(u8 **) &data_ov007_02163ce0 + 0x28) == 2) {
        if (func_020d7d3c() != 0) {
            uVar7 = 1;
            goto L134;
        }
    } else if (*(s32 *) (*(u8 **) &data_ov007_02163ce0 + 0x28) == 3) {
        uVar7 = 1;
        goto L134;
    }
    uVar7 = 0;
L134:
    func_02088fac(1, (param_1 + 3) & 0xff, (u32) &data_ov007_021638c4, uVar7);
    uVar3 = func_020d7d4c();
    uVar7 = func_0205f7d4();
    func_02088fac(1, (param_1 + 4) & 0xff, (u32) &data_ov007_021638d0, uVar3,
                  *(u16 *) ((*(u8 **) &data_ov007_02163ce0) + 0x44), uVar7);
    func_02088fac(1, (param_1 + 5) & 0xff, (u32) &data_ov007_021638ec, *(u32 *) ((*(u8 **) &data_ov007_02163ce0) + 0x34),
                  *(u16 *) ((*(u8 **) &data_ov007_02163ce0) + 0x30), *(u16 *) ((*(u8 **) &data_ov007_02163ce0) + 0x32));
    param_1 += 6;
    param_1 &= 0xff;
    if (*(s32 *) ((*(u8 **) &data_ov007_02163ce0) + 0x48) == 1 && *(s32 *) ((*(u8 **) &data_ov007_02163ce0) + 0x28) == 2) {
        func_02088fac(1, param_1, (u32) &data_ov007_02163908, *(s16 *) ((*(u8 **) &data_ov007_02163ce0) + 0x4c),
                      *(s16 *) ((*(u8 **) &data_ov007_02163ce0) + 0x56), *(s16 *) ((*(u8 **) &data_ov007_02163ce0) + 0x54));
        param_1 = (param_1 + 1) & 0xff;
    }
    return param_1;
}
