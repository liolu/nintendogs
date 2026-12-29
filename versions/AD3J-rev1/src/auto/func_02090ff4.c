/* compiler: 1.2/base */
/* func_020a90b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02153710;
extern u8 *data_0214affc;
extern u8 data_02154c20[];

extern s32 func_0200399c(void);
extern void func_020f1148(void);
extern void func_020c2cf4(void);
extern void func_020cd3d0(s32 a, u32 b, s32 c, s32 d, s32 e);
extern void func_020959dc_dummy(void);
extern s32 func_020cb05c(void);
extern void func_020caebc(void);
extern void func_020cb0cc(s32 a);
extern s32 func_020cb850(void);
extern void func_020cb020(s32 a, s32 b, s32 c);
extern void func_020cb08c(void);
extern void func_020cb410(s32 a, s32 b, s32 c, s32 d);
extern s32 func_02091bb8(u8 *p);
extern s32 func_020cba30(void);
extern void func_020cd3a4(void);
extern void func_020f0750(s32 a, s32 b);
extern void func_020cc8f8(u8 *p);
extern void func_020cb72c(s32 *p);
extern void func_020cc194(s32 a);
extern void func_020f07b4(s32 a);
extern void func_020caff0(s32 a, s32 b, s32 c);
extern s32 func_020c94e0(void);
extern void func_02091af4(u8 *p);
extern void func_02120438(void);

void func_02090ff4(void) {
    u8 *iVar4;
    s32 iVar3;
    s32 bVar2;
    s16 sVar1;

    iVar4 = data_02153710;
    switch (*(s16 *) (iVar4 + 4)) {
        case 0:
            iVar3 = func_0200399c();
            if (iVar3 == 0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 1;
            *(s16 *) (iVar4 + 6) = 0;
            func_020f1148();
            return;
        case 1:
            func_020c2cf4();
            *(s16 *) (iVar4 + 4) = 2;
            *(s16 *) (iVar4 + 6) = 0;
            return;
        case 2:
            *(s16 *) (iVar4 + 4) = 3;
            *(s16 *) (iVar4 + 6) = 0;
            return;
        case 3:
            if (*(s32 *) (data_0214affc + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_0214affc + 0x9a);
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    *(s16 *) (iVar4 + 4) = 8;
                    *(s16 *) (iVar4 + 6) = 0;
                }
                return;
            }
            *(s16 *) (iVar4 + 4) = 4;
            *(s16 *) (iVar4 + 6) = 0;
            func_020cd3d0(1, 0x835, 0, 0, 0);
            return;
        case 4:
            if (*(s32 *) (data_0214affc + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_0214affc + 0x9a);
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    *(s16 *) (iVar4 + 4) = 8;
                    *(s16 *) (iVar4 + 6) = 0;
                }
                return;
            }
            func_020cb72c(*(s32 **) (iVar4 + 0x2c));
            iVar3 = func_020cba30();
            if (iVar3 != 0) {
                *(s16 *) (iVar4 + 4) = 5;
                *(s16 *) (iVar4 + 6) = 0;
                func_020cd3d0(1, 0x835, 1, 0, 0);
                func_020f07b4(0x43);
                func_020caff0(0, 0, 0);
                func_020cb08c();
                func_020cb410(0, 0, 0, 1);
                return;
            }
            *(s16 *) (iVar4 + 4) = 9;
            *(s16 *) (iVar4 + 6) = 0;
            func_020cd3d0(1, 0x838, 0, 0, 0);
            return;
        case 5:
            iVar3 = func_020cb05c();
            if (iVar3 == 0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 6;
            *(s16 *) (iVar4 + 6) = 0;
            func_020caebc();
            func_020cb0cc(1);
            return;
        case 6:
            iVar3 = func_020cb05c();
            if (iVar3 == 0) {
                return;
            }
            bVar2 = func_020cb850();
            if (bVar2) {
                *(s16 *) (iVar4 + 4) = 10;
                *(s16 *) (iVar4 + 6) = 0;
                func_020cd3a4();
                func_020f0750(0x43, 0x1e);
                return;
            }
            *(s16 *) (iVar4 + 4) = 7;
            *(s16 *) (iVar4 + 6) = 0;
            func_020cb020(0, 0, 0);
            func_020cb08c();
            func_020cb410(0, 0, 0, 1);
            return;
        case 7:
            iVar3 = func_020cb05c();
            if (iVar3 == 0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 10;
            *(s16 *) (iVar4 + 6) = 0;
            func_020cd3a4();
            func_020f0750(0x43, 0x1e);
            return;
        case 8:
            bVar2 = func_02091bb8(iVar4);
            iVar3 = func_020cba30();
            if (iVar3 != 0) {
                if (bVar2) {
                    *(s16 *) (iVar4 + 4) = 10;
                    *(s16 *) (iVar4 + 6) = 0;
                    return;
                }
                *(s16 *) (iVar4 + 4) = 11;
                *(s16 *) (iVar4 + 6) = 0;
                func_020cd3d0(0, 0x4ba, 0, 0, 0);
                return;
            } else {
                *(s16 *) (iVar4 + 4) = 9;
                *(s16 *) (iVar4 + 6) = 0;
                func_020cd3d0(1, 0x838, 0, 0, 0);
                return;
            }
        case 11:
            *(s16 *) (iVar4 + 6) = *(s16 *) (iVar4 + 6) + 1;
            if (*(s16 *) (iVar4 + 6) < 0xf0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 12;
            *(s16 *) (iVar4 + 6) = 0;
            func_020cd3d0(0, 0x4bb, 0, 0, 0);
            return;
        case 12:
            if (*(s32 *) (data_0214affc + 0xa4) == 0) {
                return;
            }
            if (*(s32 *) (iVar4 + 0xc) != 0) {
                func_020cb72c(*(s32 **) (iVar4 + 0x2c));
                iVar3 = func_020cba30();
                if (iVar3 != 0) {
                    *(s16 *) (iVar4 + 4) = 5;
                    *(s16 *) (iVar4 + 6) = 0;
                    func_020cd3d0(1, 0x835, 1, 0, 0);
                    func_020f07b4(0x43);
                    func_020caff0(0, 0, 0);
                    func_020cb08c();
                    func_020cb410(0, 0, 0, 1);
                    return;
                }
                *(s16 *) (iVar4 + 4) = 9;
                *(s16 *) (iVar4 + 6) = 0;
                func_020cd3d0(1, 0x838, 0, 0, 0);
                return;
            } else {
                *(s16 *) (iVar4 + 4) = 6;
                *(s16 *) (iVar4 + 6) = 0;
                func_020cc194(1);
                func_020cd3d0(1, 0x835, 1, 0, 0);
                func_020f07b4(0x43);
                func_020cb0cc(1);
                return;
            }
        case 10:
            func_020cc8f8(iVar4);
            return;
        case 13:
            iVar3 = func_020c94e0();
            if (iVar3 == 0) {
                *(s16 *) (iVar4 + 4) = 17;
                *(s16 *) (iVar4 + 6) = 0;
                return;
            }
            *(s16 *) (iVar4 + 4) = 14;
            *(s16 *) (iVar4 + 6) = 0;
            func_020cd3d0(1, 0x836, 0, 0, 0);
            return;
        case 14:
            func_02091af4(iVar4);
            return;
        case 15:
            if (*(s32 *) (data_0214affc + 0xa4) != 0) {
                *(s16 *) (iVar4 + 4) = 17;
                *(s16 *) (iVar4 + 6) = 0;
            }
            return;
        case 16:
            func_02120438();
            *(u16 *) (data_02154c20 + 2) = 1;
            *(s16 *) (iVar4 + 4)         = 17;
            *(s16 *) (iVar4 + 6)         = 0;
            return;
        case 17:
            *(s16 *) (iVar4 + 4) = 18;
            *(s16 *) (iVar4 + 6) = 0;
            *(s32 *) (iVar4 + 8) = 1;
            return;
        case 9:
        case 18:
        default:
            return;
    }
}
