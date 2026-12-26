/* compiler: 1.2/base */
/* func_020a90b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0215a054;
extern u8 data_0214d5fc[];
extern u8 *data_02159e64;
extern u8 data_02159e10[];

extern s32 func_02003a00(void);
extern void func_02090988(void);
extern void func_020c82a0(void);
extern void func_020d2c64(s32 a, u32 b, s32 c, s32 d, s32 e);
extern void func_020959dc_dummy(void);
extern s32 func_020d08b8(void);
extern void func_020d0718(void);
extern void func_020d0928(s32 a);
extern s32 func_020d10ac(void);
extern void func_020d087c(s32 a, s32 b, s32 c);
extern void func_020d08e8(void);
extern void func_020d0c6c(s32 a, s32 b, s32 c, s32 d);
extern s32 func_02113324(u8 *p);
extern s32 func_020d128c(void);
extern void func_020d2c38(void);
extern void func_0208ff28(s32 a, s32 b);
extern void func_021131b8(u8 *p);
extern void func_020d0f88(s32 *p);
extern void func_020d19f0(s32 a);
extern void func_0208ff8c(s32 a);
extern void func_020d084c(s32 a, s32 b, s32 c);
extern s32 func_020cec94(void);
extern void func_021130f4(u8 *p);
extern void func_020c0b00(void);

void func_02112674(void) {
    u8 *iVar4;
    s32 iVar3;
    s32 bVar2;
    s16 sVar1;

    iVar4 = data_0215a054;
    switch (*(s16 *) (iVar4 + 4)) {
        case 0:
            iVar3 = func_02003a00();
            if (iVar3 == 0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 1;
            *(s16 *) (iVar4 + 6) = 0;
            func_02090988();
            return;
        case 1:
            func_020c82a0();
            *(s16 *) (iVar4 + 4) = 2;
            *(s16 *) (iVar4 + 6) = 0;
            return;
        case 2:
            if ((u16) (*(u16 *) (data_0214d5fc + 2) & 0xf03) == 0xf03) {
                *(s16 *) (iVar4 + 4) = 3;
                *(s16 *) (iVar4 + 6) = 0;
                func_020d2c64(1, 0x834, 0, 0, 0);
                return;
            }
            if (*(s16 *) (iVar4 + 6) >= 10) {
                *(s16 *) (iVar4 + 4) = 8;
                *(s16 *) (iVar4 + 6) = 0;
            } else {
                *(s16 *) (iVar4 + 6) = *(s16 *) (iVar4 + 6) + 1;
            }
            return;
        case 3:
            if (*(s32 *) (data_02159e64 + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_02159e64 + 0x9a);
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    *(s16 *) (iVar4 + 4) = 8;
                    *(s16 *) (iVar4 + 6) = 0;
                }
                return;
            }
            *(s16 *) (iVar4 + 4) = 4;
            *(s16 *) (iVar4 + 6) = 0;
            func_020d2c64(1, 0x835, 0, 0, 0);
            return;
        case 4:
            if (*(s32 *) (data_02159e64 + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_02159e64 + 0x9a);
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    *(s16 *) (iVar4 + 4) = 8;
                    *(s16 *) (iVar4 + 6) = 0;
                }
                return;
            }
            func_020d0f88(*(s32 **) (iVar4 + 0x2c));
            iVar3 = func_020d128c();
            if (iVar3 != 0) {
                *(s16 *) (iVar4 + 4) = 5;
                *(s16 *) (iVar4 + 6) = 0;
                func_020d2c64(1, 0x835, 1, 0, 0);
                func_0208ff8c(0x43);
                func_020d084c(0, 0, 0);
                func_020d08e8();
                func_020d0c6c(0, 0, 0, 1);
                return;
            }
            *(s16 *) (iVar4 + 4) = 9;
            *(s16 *) (iVar4 + 6) = 0;
            func_020d2c64(1, 0x838, 0, 0, 0);
            return;
        case 5:
            iVar3 = func_020d08b8();
            if (iVar3 == 0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 6;
            *(s16 *) (iVar4 + 6) = 0;
            func_020d0718();
            func_020d0928(1);
            return;
        case 6:
            iVar3 = func_020d08b8();
            if (iVar3 == 0) {
                return;
            }
            bVar2 = func_020d10ac();
            if (bVar2) {
                *(s16 *) (iVar4 + 4) = 10;
                *(s16 *) (iVar4 + 6) = 0;
                func_020d2c38();
                func_0208ff28(0x43, 0x1e);
                return;
            }
            *(s16 *) (iVar4 + 4) = 7;
            *(s16 *) (iVar4 + 6) = 0;
            func_020d087c(0, 0, 0);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            return;
        case 7:
            iVar3 = func_020d08b8();
            if (iVar3 == 0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 10;
            *(s16 *) (iVar4 + 6) = 0;
            func_020d2c38();
            func_0208ff28(0x43, 0x1e);
            return;
        case 8:
            bVar2 = func_02113324(iVar4);
            iVar3 = func_020d128c();
            if (iVar3 != 0) {
                if (bVar2) {
                    *(s16 *) (iVar4 + 4) = 10;
                    *(s16 *) (iVar4 + 6) = 0;
                    return;
                }
                *(s16 *) (iVar4 + 4) = 11;
                *(s16 *) (iVar4 + 6) = 0;
                func_020d2c64(0, 0x4ba, 0, 0, 0);
                return;
            } else {
                *(s16 *) (iVar4 + 4) = 9;
                *(s16 *) (iVar4 + 6) = 0;
                func_020d2c64(1, 0x838, 0, 0, 0);
                return;
            }
        case 11:
            *(s16 *) (iVar4 + 6) = *(s16 *) (iVar4 + 6) + 1;
            if (*(s16 *) (iVar4 + 6) < 0xf0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 12;
            *(s16 *) (iVar4 + 6) = 0;
            func_020d2c64(0, 0x4bb, 0, 0, 0);
            return;
        case 12:
            if (*(s32 *) (data_02159e64 + 0xa4) == 0) {
                return;
            }
            if (*(s32 *) (iVar4 + 0xc) != 0) {
                func_020d0f88(*(s32 **) (iVar4 + 0x2c));
                iVar3 = func_020d128c();
                if (iVar3 != 0) {
                    *(s16 *) (iVar4 + 4) = 5;
                    *(s16 *) (iVar4 + 6) = 0;
                    func_020d2c64(1, 0x835, 1, 0, 0);
                    func_0208ff8c(0x43);
                    func_020d084c(0, 0, 0);
                    func_020d08e8();
                    func_020d0c6c(0, 0, 0, 1);
                    return;
                }
                *(s16 *) (iVar4 + 4) = 9;
                *(s16 *) (iVar4 + 6) = 0;
                func_020d2c64(1, 0x838, 0, 0, 0);
                return;
            } else {
                *(s16 *) (iVar4 + 4) = 6;
                *(s16 *) (iVar4 + 6) = 0;
                func_020d19f0(1);
                func_020d2c64(1, 0x835, 1, 0, 0);
                func_0208ff8c(0x43);
                func_020d0928(1);
                return;
            }
        case 10:
            func_021131b8(iVar4);
            return;
        case 13:
            iVar3 = func_020cec94();
            if (iVar3 == 0) {
                *(s16 *) (iVar4 + 4) = 17;
                *(s16 *) (iVar4 + 6) = 0;
                return;
            }
            *(s16 *) (iVar4 + 4) = 14;
            *(s16 *) (iVar4 + 6) = 0;
            func_020d2c64(1, 0x836, 0, 0, 0);
            return;
        case 14:
            func_021130f4(iVar4);
            return;
        case 15:
            if (*(s32 *) (data_02159e64 + 0xa4) != 0) {
                *(s16 *) (iVar4 + 4) = 17;
                *(s16 *) (iVar4 + 6) = 0;
            }
            return;
        case 16:
            func_020c0b00();
            *(u16 *) (data_02159e10 + 2) = 1;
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
