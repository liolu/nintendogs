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

extern u8 *data_02159b1c;
extern u8 data_0214f800[];
extern u8 *data_02159744;
extern u8 data_021596f0[];

extern s32 func_02003a80(void);
extern void func_020a2870(void);
extern void func_0208d1dc(void);
extern void func_02097de0(s32 a, u32 b, s32 c, s32 d, s32 e);
extern s32 func_020959e4(void);
extern void func_02095844(void);
extern void func_02095a54(s32 a);
extern s32 func_020961d8(void);
extern void func_020959a8(s32 a, s32 b, s32 c);
extern void func_02095a14(void);
extern void func_02095d98(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020aa0e8(u8 *p);
extern s32 func_020963b8(void);
extern void func_02097db4(void);
extern void func_020a1d70(s32 a, s32 b);
extern void func_020a9f7c(u8 *p);
extern void func_020960b4(s32 *p);
extern void func_02096b3c(s32 a);
extern void func_020a1dd4(s32 a);
extern void func_02095978(s32 a, s32 b, s32 c);
extern s32 func_02093d24(void);
extern void func_020a9eb8(u8 *p);
extern void func_020d7294(void);

void func_020a9438(void) {
    Obj *iVar4;
    s32 iVar3;
    s32 bVar2;
    s16 sVar1;

    iVar4 = (Obj *) data_02159b1c;
    switch (iVar4->unk_04) {
        case 0:
            iVar3 = func_02003a80();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 1;
            iVar4->unk_06 = 0;
            func_020a2870();
            return;
        case 1:
            func_0208d1dc();
            iVar4->unk_04 = 2;
            iVar4->unk_06 = 0;
            return;
        case 2:
            if ((u16) (((Unk1 *) data_0214f800)->unk_02 & 0xf03) == 0xf03) {
                iVar4->unk_04 = 3;
                iVar4->unk_06 = 0;
                func_02097de0(1, 0x834, 0, 0, 0);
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
            if (((Unk2 *) data_02159744)->unk_a4 == 0) {
                return;
            }
            sVar1 = ((Unk2 *) data_02159744)->unk_9a;
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    iVar4->unk_04 = 8;
                    iVar4->unk_06 = 0;
                }
                return;
            }
            iVar4->unk_04 = 4;
            iVar4->unk_06 = 0;
            func_02097de0(1, 0x835, 0, 0, 0);
            return;
        case 4:
            if (((Unk2 *) data_02159744)->unk_a4 == 0) {
                return;
            }
            sVar1 = ((Unk2 *) data_02159744)->unk_9a;
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    iVar4->unk_04 = 8;
                    iVar4->unk_06 = 0;
                }
                return;
            }
            func_020960b4(iVar4->unk_2c);
            iVar3 = func_020963b8();
            if (iVar3 != 0) {
                iVar4->unk_04 = 5;
                iVar4->unk_06 = 0;
                func_02097de0(1, 0x835, 1, 0, 0);
                func_020a1dd4(0x43);
                func_02095978(0, 0, 0);
                func_02095a14();
                func_02095d98(0, 0, 0, 1);
                return;
            }
            iVar4->unk_04 = 9;
            iVar4->unk_06 = 0;
            func_02097de0(1, 0x838, 0, 0, 0);
            return;
        case 5:
            iVar3 = func_020959e4();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 6;
            iVar4->unk_06 = 0;
            func_02095844();
            func_02095a54(1);
            return;
        case 6:
            iVar3 = func_020959e4();
            if (iVar3 == 0) {
                return;
            }
            bVar2 = func_020961d8();
            if (bVar2) {
                iVar4->unk_04 = 10;
                iVar4->unk_06 = 0;
                func_02097db4();
                func_020a1d70(0x43, 0x1e);
                return;
            }
            iVar4->unk_04 = 7;
            iVar4->unk_06 = 0;
            func_020959a8(0, 0, 0);
            func_02095a14();
            func_02095d98(0, 0, 0, 1);
            return;
        case 7:
            iVar3 = func_020959e4();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 10;
            iVar4->unk_06 = 0;
            func_02097db4();
            func_020a1d70(0x43, 0x1e);
            return;
        case 8:
            bVar2 = func_020aa0e8((u8 *) iVar4);
            iVar3 = func_020963b8();
            if (iVar3 != 0) {
                if (bVar2) {
                    iVar4->unk_04 = 10;
                    iVar4->unk_06 = 0;
                    return;
                }
                iVar4->unk_04 = 11;
                iVar4->unk_06 = 0;
                func_02097de0(0, 0x4ba, 0, 0, 0);
                return;
            } else {
                iVar4->unk_04 = 9;
                iVar4->unk_06 = 0;
                func_02097de0(1, 0x838, 0, 0, 0);
                return;
            }
        case 11:
            iVar4->unk_06 = iVar4->unk_06 + 1;
            if (iVar4->unk_06 < 0xf0) {
                return;
            }
            iVar4->unk_04 = 12;
            iVar4->unk_06 = 0;
            func_02097de0(0, 0x4bb, 0, 0, 0);
            return;
        case 12:
            if (((Unk2 *) data_02159744)->unk_a4 == 0) {
                return;
            }
            if (iVar4->unk_0c != 0) {
                func_020960b4(iVar4->unk_2c);
                iVar3 = func_020963b8();
                if (iVar3 != 0) {
                    iVar4->unk_04 = 5;
                    iVar4->unk_06 = 0;
                    func_02097de0(1, 0x835, 1, 0, 0);
                    func_020a1dd4(0x43);
                    func_02095978(0, 0, 0);
                    func_02095a14();
                    func_02095d98(0, 0, 0, 1);
                    return;
                }
                iVar4->unk_04 = 9;
                iVar4->unk_06 = 0;
                func_02097de0(1, 0x838, 0, 0, 0);
                return;
            } else {
                iVar4->unk_04 = 6;
                iVar4->unk_06 = 0;
                func_02096b3c(1);
                func_02097de0(1, 0x835, 1, 0, 0);
                func_020a1dd4(0x43);
                func_02095a54(1);
                return;
            }
        case 10:
            func_020a9f7c((u8 *) iVar4);
            return;
        case 13:
            iVar3 = func_02093d24();
            if (iVar3 == 0) {
                iVar4->unk_04 = 17;
                iVar4->unk_06 = 0;
                return;
            }
            iVar4->unk_04 = 14;
            iVar4->unk_06 = 0;
            func_02097de0(1, 0x836, 0, 0, 0);
            return;
        case 14:
            func_020a9eb8((u8 *) iVar4);
            return;
        case 15:
            if (((Unk2 *) data_02159744)->unk_a4 != 0) {
                iVar4->unk_04 = 17;
                iVar4->unk_06 = 0;
            }
            return;
        case 16:
            func_020d7294();
            ((Unk3 *) data_021596f0)->unk_02 = 1;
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
