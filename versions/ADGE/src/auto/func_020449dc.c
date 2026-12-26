/* compiler: 1.2/base */
/* func_02044cfc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
} Unk2;

typedef struct {
    u8 unk_00[0x6c];
    s32 unk_6c;
} Unk1;

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x2];
    s8 unk_8b;
    u8 unk_8c[0x64];
    s16 unk_f0;
    u8 unk_f2[0x392];
    s32 unk_484;
} Obj;

extern u8 data_0214da84[];
extern u32 func_02036258(u8 *p);
extern u32 func_0202f9b4(u8 *p);
extern void func_0202f9a0(u8 *p);
extern u8 func_02029248(u8 *p);
extern s32 func_0204496c(void);
extern u32 func_020399a4(u8 *p);
extern void func_020a5a1c(u32 a, u32 b);
extern u8 *func_020a5fcc(void);
extern void func_020448d0(s32 a);
extern s32 func_020276f8(u32 a);
extern void func_02035fcc(u8 *p, s16 n);
extern u32 func_0204469c(u32 a);
extern void func_0202fa5c(u8 *p);
extern void func_0203e5e8(u8 *p, u32 n);
extern u32 func_02027884(u8 *p, u32 n);
extern void func_0202706c(u8 *p, u32 n);

u8 func_020449dc(Obj *param_1) {
    Unk2 *iVar2;
    s32 iVar3;
    u32 uVar4;
    s32 iVar10;
    s32 sw;
    u16 bit;
    s32 t8;
    u8 *Q;
    iVar2 = (Unk2 *) ((s32) func_02036258((u8 *) param_1));
    if ((s32) iVar2 == 0) {
        iVar2 = (Unk2 *) ((s32) func_0202f9b4((u8 *) param_1));
    }
    if ((s32) iVar2 == 0) {
        goto Ltail;
    }
    iVar3 = func_0204496c();
    if (param_1->unk_88 == iVar3) {
        if (func_020399a4((u8 *) param_1) != 0) {
            func_020a5a1c(1, -1);
            {
                Unk1 *q               = (Unk1 *) ((u32) func_020a5fcc() + 136);
                q->unk_6c = 0;
            }
        }
        func_020448d0(param_1->unk_88);
    }
    iVar3 = func_020276f8((u32) (s32) iVar2);
    func_02035fcc((u8 *) param_1, (s16) iVar3);
    sw = (s16) param_1->unk_f0 - 66;
    switch (sw) {
        case 0:
            iVar2 = (Unk2 *) ((s32) func_02036258((u8 *) param_1));
            uVar4 = func_0204469c((u32) (s32) iVar2);
            if ((uVar4 & 1) == 0) {
                func_0202fa5c((u8 *) param_1);
            } else if ((s32) iVar2 != 0) {
                Q          = *(u8 **) data_0214da84;
                iVar10     = *(s32 *) Q * 0x10dcd + 1;
                bit        = (u16) (((u32) iVar10 << 16) >> 31);
                *(s32 *) Q = iVar10;
                switch (bit) {
                    case 0:
                        func_0203e5e8((u8 *) param_1, 0x278);
                        break;
                    case 1:
                        func_0203e5e8((u8 *) param_1, 0x279);
                        break;
                }
            }
            break;
        case 1:
            iVar2 = (Unk2 *) ((s32) func_02036258((u8 *) param_1));
            uVar4 = func_0204469c((u32) (s32) iVar2);
            if ((uVar4 & 2) == 0) {
                func_0202fa5c((u8 *) param_1);
            } else if ((s32) iVar2 != 0) {
                func_0203e5e8((u8 *) param_1, 0x282);
            }
            break;
        case 2:
            iVar2 = (Unk2 *) ((s32) func_02036258((u8 *) param_1));
            uVar4 = func_0204469c((u32) (s32) iVar2);
            if ((uVar4 & 4) == 0) {
                func_0202fa5c((u8 *) param_1);
            } else if ((s32) iVar2 != 0) {
                func_0203e5e8((u8 *) param_1, 0x289);
            }
            break;
        case 3:
            iVar2 = (Unk2 *) ((s32) func_02036258((u8 *) param_1));
            uVar4 = func_0204469c((u32) (s32) iVar2);
            if ((uVar4 & 8) == 0) {
                func_0202fa5c((u8 *) param_1);
            } else if ((s32) iVar2 != 0) {
                func_0203e5e8((u8 *) param_1, 0x28f);
            }
            break;
        case 4:
            iVar2 = (Unk2 *) ((s32) func_02036258((u8 *) param_1));
            uVar4 = func_0204469c((u32) (s32) iVar2);
            if ((uVar4 & 0x10) == 0) {
                func_0202fa5c((u8 *) param_1);
            } else if ((s32) iVar2 != 0) {
                iVar2                      = (Unk2 *) ((s32) func_02027884((u8 *) param_1, (u32) (s32) iVar2));
                param_1->unk_484 = (s32) iVar2;
                func_0203e5e8((u8 *) param_1, 0x295);
            }
            break;
        case 5:
            iVar2 = (Unk2 *) ((s32) func_02036258((u8 *) param_1));
            uVar4 = func_0204469c((u32) (s32) iVar2);
            if ((uVar4 & 0x20) == 0) {
                func_0202fa5c((u8 *) param_1);
            } else if ((s32) iVar2 != 0) {
                Q          = *(u8 **) data_0214da84;
                iVar10     = *(s32 *) Q * 0x10dcd + 1;
                bit        = (u16) (((u32) iVar10 << 16) >> 31);
                *(s32 *) Q = iVar10;
                switch (bit) {
                    case 0:
                        func_0203e5e8((u8 *) param_1, 0x2cd);
                        break;
                    case 1:
                        func_0203e5e8((u8 *) param_1, 0x2ce);
                        break;
                }
            }
            break;
        case 6:
            iVar2 = (Unk2 *) ((s32) func_02036258((u8 *) param_1));
            uVar4 = func_0204469c((u32) (s32) iVar2);
            if ((uVar4 & 0x40) == 0) {
                func_0202fa5c((u8 *) param_1);
            } else if ((s32) iVar2 != 0) {
                func_0203e5e8((u8 *) param_1, 0x2fd);
            }
            break;
        case 7:
            uVar4 = func_0204469c((u32) sw);
            if ((uVar4 & 0x80) == 0) {
                func_0202fa5c((u8 *) param_1);
            } else if ((u8) (s8) (param_1->unk_8b - 4) > 1 && (u8) (s8) (iVar2->unk_8b - 4) > 1) {
                t8 = iVar2->unk_88;
                func_02035fcc((u8 *) param_1, (s16) t8);
                func_0203e5e8((u8 *) param_1, 0x26e);
                t8 = param_1->unk_88;
                func_02035fcc((u8 *) (s32) iVar2, (s16) t8);
                func_0202706c((u8 *) (s32) iVar2, 0x17);
            }
            break;
        case 8:
            uVar4 = func_0204469c((u32) sw);
            if ((uVar4 & 0x100) == 0) {
                func_0202fa5c((u8 *) param_1);
            } else if ((u8) (s8) (param_1->unk_8b - 4) > 1 && (u8) (s8) (iVar2->unk_8b - 4) > 1) {
                t8 = iVar2->unk_88;
                func_02035fcc((u8 *) param_1, (s16) t8);
                func_0203e5e8((u8 *) param_1, 0x26f);
                t8 = param_1->unk_88;
                func_02035fcc((u8 *) (s32) iVar2, (s16) t8);
                func_0202706c((u8 *) (s32) iVar2, 0x18);
            }
            break;
        default:
            func_0202f9a0((u8 *) param_1);
    }
    return func_02029248((u8 *) param_1);
Ltail:
    func_0202f9a0((u8 *) param_1);
    return func_02029248((u8 *) param_1);
}
