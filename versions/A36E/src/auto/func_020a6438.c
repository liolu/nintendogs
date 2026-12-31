/* compiler: 1.2/base */
/* func_020a6438 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u16 flags;
    u16 unk_02;
    s32 unk_04;
    s32 unk_08;
} Flg;

extern Flg *data_021534f8;
extern s32 data_02153504;
extern s32 func_0209138c(void);
extern void func_020ab8a8(void);
extern void func_02090758(s32 a);
extern void func_0209129c(void);
extern void func_020bce84(void);
extern s32 func_02091160(void);
extern s32 func_020927a8(void);
extern u8 *data_021538c8;
extern u8 *data_021534f4;
extern u8 data_021534a8[];

extern s32 func_02003a00(void);
extern void func_0209f7b0(void);
extern void func_0208aaa8(void);
extern void func_02094fe0(s32 a, u32 b, s32 c, s32 d, s32 e);
extern void func_020959dc_dummy(void);
extern s32 func_02092e68(void);
extern void func_02092cc8(void);
extern void func_02092ec4(s32 a);
extern s32 func_02093638(void);
extern void func_02092e2c(s32 a, s32 b, s32 c);
extern void func_02092e98(void);
extern void func_020931f8(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020a6f90(u8 *p);
extern s32 func_02093818(void);
extern void func_02094fb4(void);
extern void func_0209ed50(s32 a, s32 b);
extern void func_02094640(void);
extern void func_02093514(s32 *p);
extern void func_02093ed8(s32 a);
extern void func_0209edb4(s32 a);
extern void func_02092dfc(s32 a, s32 b, s32 c);
extern s32 func_020912ec(void);
extern void func_020a6ecc(u8 *p);
extern void func_0211db5c(void);

void func_020a6438(void) {
    u8 *iVar4;
    s32 iVar3;
    s32 bVar2;
    s16 sVar1;

    iVar4 = data_021538c8;
    switch (*(s16 *) (iVar4 + 4)) {
        case 0:
            iVar3 = func_02003a00();
            if (iVar3 == 0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 1;
            *(s16 *) (iVar4 + 6) = 0;
            func_0209f7b0();
            return;
        case 1:
            func_0208aaa8();
            *(s16 *) (iVar4 + 4) = 2;
            *(s16 *) (iVar4 + 6) = 0;
            return;
        case 2:
            *(s16 *) (iVar4 + 4) = 8;
            *(s16 *) (iVar4 + 6) = 0;
            return;
        case 3:
            if (*(s32 *) (data_021534f4 + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_021534f4 + 0x9a);
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    *(s16 *) (iVar4 + 4) = 8;
                    *(s16 *) (iVar4 + 6) = 0;
                }
                return;
            }
            *(s16 *) (iVar4 + 4) = 4;
            *(s16 *) (iVar4 + 6) = 0;
            func_02094fe0(1, 0x835, 0, 0, 0);
            return;
        case 4:
            if (*(s32 *) (data_021534f4 + 0xa4) == 0) {
                return;
            }
            sVar1 = *(s16 *) (data_021534f4 + 0x9a);
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    *(s16 *) (iVar4 + 4) = 8;
                    *(s16 *) (iVar4 + 6) = 0;
                }
                return;
            }
            func_02093514(*(s32 **) (iVar4 + 0x2c));
            iVar3 = func_02093818();
            if (iVar3 != 0) {
                *(s16 *) (iVar4 + 4) = 5;
                *(s16 *) (iVar4 + 6) = 0;
                func_02094fe0(1, 0x835, 1, 0, 0);
                func_0209edb4(0x43);
                func_02092dfc(0, 0, 0);
                func_02092e98();
                func_020931f8(0, 0, 0, 1);
                return;
            }
            *(s16 *) (iVar4 + 4) = 9;
            *(s16 *) (iVar4 + 6) = 0;
            func_02094fe0(1, 0x838, 0, 0, 0);
            return;
        case 5:
            iVar3 = func_02092e68();
            if (iVar3 == 0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 6;
            *(s16 *) (iVar4 + 6) = 0;
            func_02092cc8();
            func_02092ec4(1);
            return;
        case 6:
            iVar3 = func_02092e68();
            if (iVar3 == 0) {
                return;
            }
            bVar2 = func_02093638();
            if (bVar2) {
                *(s16 *) (iVar4 + 4) = 10;
                *(s16 *) (iVar4 + 6) = 0;
                func_02094fb4();
                func_0209ed50(0x43, 0x1e);
                return;
            }
            *(s16 *) (iVar4 + 4) = 7;
            *(s16 *) (iVar4 + 6) = 0;
            func_02092e2c(0, 0, 0);
            func_02092e98();
            func_020931f8(0, 0, 0, 1);
            return;
        case 7:
            iVar3 = func_02092e68();
            if (iVar3 == 0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 10;
            *(s16 *) (iVar4 + 6) = 0;
            func_02094fb4();
            func_0209ed50(0x43, 0x1e);
            return;
        case 8:
            bVar2 = func_020a6f90(iVar4);
            iVar3 = func_02093818();
            if (iVar3 != 0) {
                if (bVar2) {
                    *(s16 *) (iVar4 + 4) = 10;
                    *(s16 *) (iVar4 + 6) = 0;
                    return;
                }
                *(s16 *) (iVar4 + 4) = 11;
                *(s16 *) (iVar4 + 6) = 0;
                func_02094fe0(0, 0x4ba, 0, 0, 0);
                return;
            } else {
                *(s16 *) (iVar4 + 4) = 9;
                *(s16 *) (iVar4 + 6) = 0;
                func_02094fe0(1, 0x838, 0, 0, 0);
                return;
            }
        case 11:
            *(s16 *) (iVar4 + 6) = *(s16 *) (iVar4 + 6) + 1;
            if (*(s16 *) (iVar4 + 6) < 0xf0) {
                return;
            }
            *(s16 *) (iVar4 + 4) = 12;
            *(s16 *) (iVar4 + 6) = 0;
            func_02094fe0(0, 0x4bb, 0, 0, 0);
            return;
        case 12:
            if (*(s32 *) (data_021534f4 + 0xa4) == 0) {
                return;
            }
            if (*(s32 *) (iVar4 + 0xc) != 0) {
                func_02093514(*(s32 **) (iVar4 + 0x2c));
                iVar3 = func_02093818();
                if (iVar3 != 0) {
                    *(s16 *) (iVar4 + 4) = 5;
                    *(s16 *) (iVar4 + 6) = 0;
                    func_02094fe0(1, 0x835, 1, 0, 0);
                    func_0209edb4(0x43);
                    func_02092dfc(0, 0, 0);
                    func_02092e98();
                    func_020931f8(0, 0, 0, 1);
                    return;
                }
                *(s16 *) (iVar4 + 4) = 9;
                *(s16 *) (iVar4 + 6) = 0;
                func_02094fe0(1, 0x838, 0, 0, 0);
                return;
            } else {
                *(s16 *) (iVar4 + 4) = 6;
                *(s16 *) (iVar4 + 6) = 0;
                func_02093ed8(1);
                func_02094fe0(1, 0x835, 1, 0, 0);
                func_0209edb4(0x43);
                func_02092ec4(1);
                return;
            }
        case 10:
            func_02094640();
            if (func_0209138c() != 0) {
                func_020ab8a8();
            }
            func_02090758(data_02153504);
            func_0209129c();
            func_020bce84();
            if (func_02091160() != 0) {
                data_021534f8->flags |= 1;
                data_021534f8->unk_08 = 0;
            } else {
                data_021534f8->flags &= ~1;
            }
            *(s32 *) (iVar4 + 0x28) = func_020927a8();
            *(s16 *) (iVar4 + 4)    = 13;
            *(s16 *) (iVar4 + 6)    = 0;
            return;
        case 13:
            iVar3 = func_020912ec();
            if (iVar3 == 0) {
                *(s16 *) (iVar4 + 4) = 17;
                *(s16 *) (iVar4 + 6) = 0;
                return;
            }
            *(s16 *) (iVar4 + 4) = 14;
            *(s16 *) (iVar4 + 6) = 0;
            func_02094fe0(1, 0x836, 0, 0, 0);
            return;
        case 14:
            func_020a6ecc(iVar4);
            return;
        case 15:
            if (*(s32 *) (data_021534f4 + 0xa4) != 0) {
                *(s16 *) (iVar4 + 4) = 17;
                *(s16 *) (iVar4 + 6) = 0;
            }
            return;
        case 16:
            func_0211db5c();
            *(u16 *) (data_021534a8 + 2) = 1;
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
