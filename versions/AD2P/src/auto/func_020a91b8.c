/* compiler: 1.2/base */
/* func_020bf514 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern u8 *data_02159298;
extern u8 data_0214eefc[];
extern u8 *data_02158ec4;
extern u8 data_02158e70[];

extern s32 func_02003a10(void);
extern void func_020a25dc(void);
extern void func_0208d040(void);
extern void func_02097b4c(s32 a, u32 b, s32 c, s32 d, s32 e);
extern s32 func_02095794(void);
extern void func_020955f4(void);
extern void func_02095804(s32 a);
extern s32 func_02095f88(void);
extern void func_02095758(s32 a, s32 b, s32 c);
extern void func_020957c4(void);
extern void func_02095b48(s32 a, s32 b, s32 c, s32 d);
extern s32 func_020a9e68(u8 *p);
extern s32 func_02096168(void);
extern void func_02097b20(void);
extern void func_020a1adc(s32 a, s32 b);
extern void func_020a9cfc(u8 *p);
extern void func_02095e64(s32 *p);
extern void func_020968cc(s32 a);
extern void func_020a1b40(s32 a);
extern void func_02095728(s32 a, s32 b, s32 c);
extern s32 func_02093b70(void);
extern void func_020a9c38(u8 *p);
extern void func_020d7004(void);

void func_020a91b8(void) {
    Obj *iVar4;
    s32 iVar3;
    s32 bVar2;
    s16 sVar1;

    iVar4 = (Obj *) data_02159298;
    switch (iVar4->unk_04) {
        case 0:
            iVar3 = func_02003a10();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 1;
            iVar4->unk_06 = 0;
            func_020a25dc();
            return;
        case 1:
            func_0208d040();
            iVar4->unk_04 = 2;
            iVar4->unk_06 = 0;
            return;
        case 2:
            if ((u16) (((Unk1 *) data_0214eefc)->unk_02 & 0xf03) == 0xf03) {
                iVar4->unk_04 = 3;
                iVar4->unk_06 = 0;
                func_02097b4c(1, 0x834, 0, 0, 0);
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
            if (((Unk2 *) data_02158ec4)->unk_a4 == 0) {
                return;
            }
            sVar1 = ((Unk2 *) data_02158ec4)->unk_9a;
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    iVar4->unk_04 = 8;
                    iVar4->unk_06 = 0;
                }
                return;
            }
            iVar4->unk_04 = 4;
            iVar4->unk_06 = 0;
            func_02097b4c(1, 0x835, 0, 0, 0);
            return;
        case 4:
            if (((Unk2 *) data_02158ec4)->unk_a4 == 0) {
                return;
            }
            sVar1 = ((Unk2 *) data_02158ec4)->unk_9a;
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    iVar4->unk_04 = 8;
                    iVar4->unk_06 = 0;
                }
                return;
            }
            func_02095e64(iVar4->unk_2c);
            iVar3 = func_02096168();
            if (iVar3 != 0) {
                iVar4->unk_04 = 5;
                iVar4->unk_06 = 0;
                func_02097b4c(1, 0x835, 1, 0, 0);
                func_020a1b40(0x43);
                func_02095728(0, 0, 0);
                func_020957c4();
                func_02095b48(0, 0, 0, 1);
                return;
            }
            iVar4->unk_04 = 9;
            iVar4->unk_06 = 0;
            func_02097b4c(1, 0x838, 0, 0, 0);
            return;
        case 5:
            iVar3 = func_02095794();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 6;
            iVar4->unk_06 = 0;
            func_020955f4();
            func_02095804(1);
            return;
        case 6:
            iVar3 = func_02095794();
            if (iVar3 == 0) {
                return;
            }
            bVar2 = func_02095f88();
            if (bVar2) {
                iVar4->unk_04 = 10;
                iVar4->unk_06 = 0;
                func_02097b20();
                func_020a1adc(0x43, 0x1e);
                return;
            }
            iVar4->unk_04 = 7;
            iVar4->unk_06 = 0;
            func_02095758(0, 0, 0);
            func_020957c4();
            func_02095b48(0, 0, 0, 1);
            return;
        case 7:
            iVar3 = func_02095794();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 10;
            iVar4->unk_06 = 0;
            func_02097b20();
            func_020a1adc(0x43, 0x1e);
            return;
        case 8:
            bVar2 = func_020a9e68((u8 *) iVar4);
            iVar3 = func_02096168();
            if (iVar3 != 0) {
                if (bVar2) {
                    iVar4->unk_04 = 10;
                    iVar4->unk_06 = 0;
                    return;
                }
                iVar4->unk_04 = 11;
                iVar4->unk_06 = 0;
                func_02097b4c(0, 0x4ba, 0, 0, 0);
                return;
            } else {
                iVar4->unk_04 = 9;
                iVar4->unk_06 = 0;
                func_02097b4c(1, 0x838, 0, 0, 0);
                return;
            }
        case 11:
            iVar4->unk_06 = iVar4->unk_06 + 1;
            if (iVar4->unk_06 < 0xf0) {
                return;
            }
            iVar4->unk_04 = 12;
            iVar4->unk_06 = 0;
            func_02097b4c(0, 0x4bb, 0, 0, 0);
            return;
        case 12:
            if (((Unk2 *) data_02158ec4)->unk_a4 == 0) {
                return;
            }
            if (iVar4->unk_0c != 0) {
                func_02095e64(iVar4->unk_2c);
                iVar3 = func_02096168();
                if (iVar3 != 0) {
                    iVar4->unk_04 = 5;
                    iVar4->unk_06 = 0;
                    func_02097b4c(1, 0x835, 1, 0, 0);
                    func_020a1b40(0x43);
                    func_02095728(0, 0, 0);
                    func_020957c4();
                    func_02095b48(0, 0, 0, 1);
                    return;
                }
                iVar4->unk_04 = 9;
                iVar4->unk_06 = 0;
                func_02097b4c(1, 0x838, 0, 0, 0);
                return;
            } else {
                iVar4->unk_04 = 6;
                iVar4->unk_06 = 0;
                func_020968cc(1);
                func_02097b4c(1, 0x835, 1, 0, 0);
                func_020a1b40(0x43);
                func_02095804(1);
                return;
            }
        case 10:
            func_020a9cfc((u8 *) iVar4);
            return;
        case 13:
            iVar3 = func_02093b70();
            if (iVar3 == 0) {
                iVar4->unk_04 = 17;
                iVar4->unk_06 = 0;
                return;
            }
            iVar4->unk_04 = 14;
            iVar4->unk_06 = 0;
            func_02097b4c(1, 0x836, 0, 0, 0);
            return;
        case 14:
            func_020a9c38((u8 *) iVar4);
            return;
        case 15:
            if (((Unk2 *) data_02158ec4)->unk_a4 != 0) {
                iVar4->unk_04 = 17;
                iVar4->unk_06 = 0;
            }
            return;
        case 16:
            func_020d7004();
            ((Unk3 *) data_02158e70)->unk_02 = 1;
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
