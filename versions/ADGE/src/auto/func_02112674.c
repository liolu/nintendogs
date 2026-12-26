/* compiler: 1.2/base */
/* func_020a90b0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 unk_00[0x9a];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
    s32 unk_0c;
    u8 unk_10[0x1c];
    s32 *unk_2c;
} Obj;

extern u8 *data_0215a054;
extern u8 data_0214d5fc[];
extern u8 *data_02159e64;
extern u8 data_02159e10[];

extern s32 func_02003a00(void);
extern void func_02090988(void);
extern void func_020c82a0(void);
extern void func_020d2c64(s32 a, u32 b, s32 c, s32 d, s32 e);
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
    Obj *iVar4;
    s32 iVar3;
    s32 bVar2;
    s16 sVar1;

    iVar4 = (Obj *) data_0215a054;
    switch (iVar4->unk_04) {
        case 0:
            iVar3 = func_02003a00();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 1;
            iVar4->unk_06 = 0;
            func_02090988();
            return;
        case 1:
            func_020c82a0();
            iVar4->unk_04 = 2;
            iVar4->unk_06 = 0;
            return;
        case 2:
            if ((u16) (((Unk1 *) data_0214d5fc)->unk_02 & 0xf03) == 0xf03) {
                iVar4->unk_04 = 3;
                iVar4->unk_06 = 0;
                func_020d2c64(1, 0x834, 0, 0, 0);
                return;
            }
            if (iVar4->unk_06 >= 10) {
                iVar4->unk_04 = 8;
                iVar4->unk_06 = 0;
            } else {
                iVar4->unk_06 = iVar4->unk_06 + 1;
            }
            return;
        case 3:
            if (((Unk2 *) data_02159e64)->unk_a4 == 0) {
                return;
            }
            sVar1 = ((Unk2 *) data_02159e64)->unk_9a;
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    iVar4->unk_04 = 8;
                    iVar4->unk_06 = 0;
                }
                return;
            }
            iVar4->unk_04 = 4;
            iVar4->unk_06 = 0;
            func_020d2c64(1, 0x835, 0, 0, 0);
            return;
        case 4:
            if (((Unk2 *) data_02159e64)->unk_a4 == 0) {
                return;
            }
            sVar1 = ((Unk2 *) data_02159e64)->unk_9a;
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    iVar4->unk_04 = 8;
                    iVar4->unk_06 = 0;
                }
                return;
            }
            func_020d0f88(iVar4->unk_2c);
            iVar3 = func_020d128c();
            if (iVar3 != 0) {
                iVar4->unk_04 = 5;
                iVar4->unk_06 = 0;
                func_020d2c64(1, 0x835, 1, 0, 0);
                func_0208ff8c(0x43);
                func_020d084c(0, 0, 0);
                func_020d08e8();
                func_020d0c6c(0, 0, 0, 1);
                return;
            }
            iVar4->unk_04 = 9;
            iVar4->unk_06 = 0;
            func_020d2c64(1, 0x838, 0, 0, 0);
            return;
        case 5:
            iVar3 = func_020d08b8();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 6;
            iVar4->unk_06 = 0;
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
                iVar4->unk_04 = 10;
                iVar4->unk_06 = 0;
                func_020d2c38();
                func_0208ff28(0x43, 0x1e);
                return;
            }
            iVar4->unk_04 = 7;
            iVar4->unk_06 = 0;
            func_020d087c(0, 0, 0);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            return;
        case 7:
            iVar3 = func_020d08b8();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 10;
            iVar4->unk_06 = 0;
            func_020d2c38();
            func_0208ff28(0x43, 0x1e);
            return;
        case 8:
            bVar2 = func_02113324((u8 *) iVar4);
            iVar3 = func_020d128c();
            if (iVar3 != 0) {
                if (bVar2) {
                    iVar4->unk_04 = 10;
                    iVar4->unk_06 = 0;
                    return;
                }
                iVar4->unk_04 = 11;
                iVar4->unk_06 = 0;
                func_020d2c64(0, 0x4ba, 0, 0, 0);
                return;
            } else {
                iVar4->unk_04 = 9;
                iVar4->unk_06 = 0;
                func_020d2c64(1, 0x838, 0, 0, 0);
                return;
            }
        case 11:
            iVar4->unk_06 = iVar4->unk_06 + 1;
            if (iVar4->unk_06 < 0xf0) {
                return;
            }
            iVar4->unk_04 = 12;
            iVar4->unk_06 = 0;
            func_020d2c64(0, 0x4bb, 0, 0, 0);
            return;
        case 12:
            if (((Unk2 *) data_02159e64)->unk_a4 == 0) {
                return;
            }
            if (iVar4->unk_0c != 0) {
                func_020d0f88(iVar4->unk_2c);
                iVar3 = func_020d128c();
                if (iVar3 != 0) {
                    iVar4->unk_04 = 5;
                    iVar4->unk_06 = 0;
                    func_020d2c64(1, 0x835, 1, 0, 0);
                    func_0208ff8c(0x43);
                    func_020d084c(0, 0, 0);
                    func_020d08e8();
                    func_020d0c6c(0, 0, 0, 1);
                    return;
                }
                iVar4->unk_04 = 9;
                iVar4->unk_06 = 0;
                func_020d2c64(1, 0x838, 0, 0, 0);
                return;
            } else {
                iVar4->unk_04 = 6;
                iVar4->unk_06 = 0;
                func_020d19f0(1);
                func_020d2c64(1, 0x835, 1, 0, 0);
                func_0208ff8c(0x43);
                func_020d0928(1);
                return;
            }
        case 10:
            func_021131b8((u8 *) iVar4);
            return;
        case 13:
            iVar3 = func_020cec94();
            if (iVar3 == 0) {
                iVar4->unk_04 = 17;
                iVar4->unk_06 = 0;
                return;
            }
            iVar4->unk_04 = 14;
            iVar4->unk_06 = 0;
            func_020d2c64(1, 0x836, 0, 0, 0);
            return;
        case 14:
            func_021130f4((u8 *) iVar4);
            return;
        case 15:
            if (((Unk2 *) data_02159e64)->unk_a4 != 0) {
                iVar4->unk_04 = 17;
                iVar4->unk_06 = 0;
            }
            return;
        case 16:
            func_020c0b00();
            ((Unk3 *) data_02159e10)->unk_02 = 1;
            iVar4->unk_04                    = 17;
            iVar4->unk_06                    = 0;
            return;
        case 17:
            iVar4->unk_04 = 18;
            iVar4->unk_06 = 0;
            iVar4->unk_08 = 1;
            return;
        case 9:
        case 18:
        default:
            return;
    }
}
