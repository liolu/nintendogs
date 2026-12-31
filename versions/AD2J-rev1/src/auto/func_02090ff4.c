/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02109430 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk3;

typedef struct {
    u8 pad_0[0x9a];
    s16 unk_9a;
    u8 pad_9c[0x8];
    s32 unk_a4;
} Unk2;

typedef struct {
    u8 pad_0[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 pad_0[0x4];
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
    s32 unk_0c;
    u8 pad_10[0x18];
    s32 unk_28;
    s32 *unk_2c;
} Obj;

typedef struct {
    u16 flags;
    u8 pad_2[0x6];
    s32 unk_08;
} Unk4;

extern Unk4 *data_02154c74;
extern void *data_02154cb4;
extern u8 *data_02153710;
extern u8 data_0214affc[];
extern u8 *data_02154c70;
extern u8 data_02154c20[];

extern s32 func_0200399c(void);
extern void func_020f1150(void);
extern void func_020c2cf8(void);
extern void func_020cd3d8(s32 a, u32 b, s32 c, s32 d, s32 e);
extern s32 func_020cb060(void);
extern void func_020caec0(void);
extern void func_020cb0d0(s32 a);
extern s32 func_020cb854(void);
extern void func_020cb024(s32 a, s32 b, s32 c);
extern void func_020cb090(void);
extern void func_020cb414(s32 a, s32 b, s32 c, s32 d);
extern s32 func_02091bb8(u8 *p);
extern s32 func_020cba34(void);
extern void func_020cd3ac(void);
extern void func_020f0758(s32 a, s32 b);
extern void func_020cc900(void);
extern s32 func_020c9584(void);
extern void func_02096490(void);
extern void func_020c8950(void *p);
extern void func_020c9494(void);
extern void func_020f75e0(void);
extern s32 func_020c9358(void);
extern s32 func_020ca9a0(void);
extern void func_020cb730(s32 *p);
extern void func_020cc198(s32 a);
extern void func_020f07bc(s32 a);
extern void func_020caff4(s32 a, s32 b, s32 c);
extern s32 func_020c94e4(void);
extern void func_02091af4(u8 *p);
extern void func_02120440(void);

void func_02090ff4(void) {
    Obj *iVar4;
    s32 iVar3;
    s32 bVar2;
    s16 sVar1;

    iVar4 = (Obj *) data_02153710;
    switch (iVar4->unk_04) {
        case 0:
            iVar3 = func_0200399c();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 1;
            iVar4->unk_06 = 0;
            func_020f1150();
            return;
        case 1:
            func_020c2cf8();
            iVar4->unk_04 = 2;
            iVar4->unk_06 = 0;
            return;
        case 2:
            if ((u16) (((Unk1 *) data_0214affc)->unk_02 & 0xf03) == 0xf03) {
                iVar4->unk_04 = 3;
                iVar4->unk_06 = 0;
                func_020cd3d8(1, 0x834, 0, 0, 0);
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
            if (((Unk2 *) data_02154c70)->unk_a4 == 0) {
                return;
            }
            sVar1 = ((Unk2 *) data_02154c70)->unk_9a;
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    iVar4->unk_04 = 8;
                    iVar4->unk_06 = 0;
                }
                return;
            }
            iVar4->unk_04 = 4;
            iVar4->unk_06 = 0;
            func_020cd3d8(1, 0x835, 0, 0, 0);
            return;
        case 4:
            if (((Unk2 *) data_02154c70)->unk_a4 == 0) {
                return;
            }
            sVar1 = ((Unk2 *) data_02154c70)->unk_9a;
            if (sVar1 != 0) {
                if (sVar1 == 1) {
                    iVar4->unk_04 = 8;
                    iVar4->unk_06 = 0;
                }
                return;
            }
            func_020cb730(iVar4->unk_2c);
            iVar3 = func_020cba34();
            if (iVar3 != 0) {
                iVar4->unk_04 = 5;
                iVar4->unk_06 = 0;
                func_020cd3d8(1, 0x835, 1, 0, 0);
                func_020f07bc(0x43);
                func_020caff4(0, 0, 0);
                func_020cb090();
                func_020cb414(0, 0, 0, 1);
                return;
            }
            iVar4->unk_04 = 9;
            iVar4->unk_06 = 0;
            func_020cd3d8(1, 0x838, 0, 0, 0);
            return;
        case 5:
            iVar3 = func_020cb060();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 6;
            iVar4->unk_06 = 0;
            func_020caec0();
            func_020cb0d0(1);
            return;
        case 6:
            iVar3 = func_020cb060();
            if (iVar3 == 0) {
                return;
            }
            bVar2 = func_020cb854();
            if (bVar2) {
                iVar4->unk_04 = 10;
                iVar4->unk_06 = 0;
                func_020cd3ac();
                func_020f0758(0x43, 0x1e);
                return;
            }
            iVar4->unk_04 = 7;
            iVar4->unk_06 = 0;
            func_020cb024(0, 0, 0);
            func_020cb090();
            func_020cb414(0, 0, 0, 1);
            return;
        case 7:
            iVar3 = func_020cb060();
            if (iVar3 == 0) {
                return;
            }
            iVar4->unk_04 = 10;
            iVar4->unk_06 = 0;
            func_020cd3ac();
            func_020f0758(0x43, 0x1e);
            return;
        case 8:
            bVar2 = func_02091bb8((u8 *) iVar4);
            iVar3 = func_020cba34();
            if (iVar3 != 0) {
                if (bVar2) {
                    iVar4->unk_04 = 10;
                    iVar4->unk_06 = 0;
                    return;
                }
                iVar4->unk_04 = 11;
                iVar4->unk_06 = 0;
                func_020cd3d8(0, 0x4ba, 0, 0, 0);
                return;
            } else {
                iVar4->unk_04 = 9;
                iVar4->unk_06 = 0;
                func_020cd3d8(1, 0x838, 0, 0, 0);
                return;
            }
        case 11:
            iVar4->unk_06 = iVar4->unk_06 + 1;
            if (iVar4->unk_06 < 0xf0) {
                return;
            }
            iVar4->unk_04 = 12;
            iVar4->unk_06 = 0;
            func_020cd3d8(0, 0x4bb, 0, 0, 0);
            return;
        case 12:
            if (((Unk2 *) data_02154c70)->unk_a4 == 0) {
                return;
            }
            if (iVar4->unk_0c != 0) {
                func_020cb730(iVar4->unk_2c);
                iVar3 = func_020cba34();
                if (iVar3 != 0) {
                    iVar4->unk_04 = 5;
                    iVar4->unk_06 = 0;
                    func_020cd3d8(1, 0x835, 1, 0, 0);
                    func_020f07bc(0x43);
                    func_020caff4(0, 0, 0);
                    func_020cb090();
                    func_020cb414(0, 0, 0, 1);
                    return;
                }
                iVar4->unk_04 = 9;
                iVar4->unk_06 = 0;
                func_020cd3d8(1, 0x838, 0, 0, 0);
                return;
            } else {
                iVar4->unk_04 = 6;
                iVar4->unk_06 = 0;
                func_020cc198(1);
                func_020cd3d8(1, 0x835, 1, 0, 0);
                func_020f07bc(0x43);
                func_020cb0d0(1);
                return;
            }
        case 10:
            func_020cc900();
            if (func_020c9584() != 0) {
                func_02096490();
            }
            func_020c8950(data_02154cb4);
            func_020c9494();
            func_020f75e0();
            if (func_020c9358() != 0) {
                data_02154c74->flags |= 1;
                data_02154c74->unk_08 = 0;
            } else {
                data_02154c74->flags &= ~1;
            }
            iVar4->unk_28 = func_020ca9a0();
            iVar4->unk_04 = 13;
            iVar4->unk_06 = 0;
            return;
        case 13:
            iVar3 = func_020c94e4();
            if (iVar3 == 0) {
                iVar4->unk_04 = 17;
                iVar4->unk_06 = 0;
                return;
            }
            iVar4->unk_04 = 14;
            iVar4->unk_06 = 0;
            func_020cd3d8(1, 0x836, 0, 0, 0);
            return;
        case 14:
            func_02091af4((u8 *) iVar4);
            return;
        case 15:
            if (((Unk2 *) data_02154c70)->unk_a4 != 0) {
                iVar4->unk_04 = 17;
                iVar4->unk_06 = 0;
            }
            return;
        case 16:
            func_02120440();
            ((Unk3 *) data_02154c20)->unk_02 = 1;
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
