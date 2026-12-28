/* compiler: 1.2/base */
/* func_020a3b88 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    s32 unk_1c;
} Unk2;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s32 unk_14;
    s32 unk_18;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x24];
    s32 unk_2c;
    u8 unk_30[0x2];
    s16 unk_32;
    u8 unk_34[0x2];
    u16 unk_36;
} Obj;

extern s32 func_020f7170(void);
extern void func_02071f84(s32 *p, s32 a, s16 *b);
extern s32 func_01ffda04(s32 v);
extern void func_02027044(s32 a, u32 b);
extern void func_02027480(s32 a, u32 *b);
extern void func_02028fc4(s32 a, s32 b, s32 c);
extern u32 func_02027508(void);
extern void func_02027ff4(s32 a, s32 b, s32 c);
extern void func_020f2fdc(void);
extern void func_020f24dc(s32 a, s32 b, s32 c);
extern void func_020f1d38(void);
extern void func_020f25cc(s32 a);

typedef struct {
    u32 w[3];
} T12;

void func_020f2894(s32 *param_1, s16 *param_2) {
    s32 iVar4;
    s32 iVar5;
    s32 i;
    s32 f;
    s16 sVar1;
    u32 local_30[3];
    u32 local_24[3];

    if (*param_1 == 0) {
        return;
    }
    if (func_020f7170() == -11) {
        return;
    }
    if (((Obj *) data_02154dd8)->unk_04 != 0) {
        goto f1;
    }
    if (((Obj *) data_02154dd8)->unk_2c == 0) {
        goto f0;
    }
f1:
    f = 1;
    goto fj;
f0:
    f = 0;
fj:
    if (f != 0) {
        return;
    }
    sVar1 = *param_2;
    func_02071f84(param_1, 0, param_2);
    iVar4 = *param_2;
    if (iVar4 == sVar1) {
        return;
    }
    if (iVar4 <= 0) {
        return;
    }
    if (iVar4 < 1 || iVar4 >= 6) {
        if (iVar4 < 10) {
            return;
        }
        if (iVar4 >= 37) {
            return;
        }
    }
    switch (iVar4) {
        case 0:
            break;
        case 1: {
            u8 *d = ((u8 *) data_02155044);
            switch (((Unk1 *) d)->unk_04) {
                case 0:
                    i = 0;
                    do {
                        iVar5 = func_01ffda04(i);
                        if (iVar5 != 0) {
                            func_02027044(iVar5, 2);
                        }
                        i = (s16) (i + 1);
                    } while (i < 3);
                    break;
                case 1:
                    i                 = 0;
                    iVar5             = ((Unk2 *) data_02153720)->unk_1c;
                    *(T12 *) local_24 = *(T12 *) (iVar5 + 0x30);
                    do {
                        iVar5 = func_01ffda04(i);
                        if (iVar5 != 0) {
                            func_02027044(iVar5, 4);
                            func_02027480(iVar5, local_24);
                        }
                        i = (s16) (i + 1);
                    } while (i < 3);
                    break;
                case 2:
                default:
                    i = 0;
                    do {
                        iVar5 = func_01ffda04(i);
                        if (iVar5 != 0) {
                            func_02028fc4(iVar5, 0, 0);
                        }
                        i = (s16) (i + 1);
                    } while (i < 3);
                    break;
            }
            ((Unk1 *) d)->unk_00 = ((Unk1 *) d)->unk_04;
            ((Unk1 *) d)->unk_08 = 0;
            ((Unk1 *) d)->unk_04 = 2;
            return;
        }
        case 2:
            i = 0;
            do {
                iVar5 = func_01ffda04(i);
                if (iVar5 != 0) {
                    func_02027044(iVar5, 2);
                }
                i = (s16) (i + 1);
            } while (i < 3);
            return;
        case 3:
            i                 = 0;
            iVar5             = ((Unk2 *) data_02153720)->unk_1c;
            *(T12 *) local_30 = *(T12 *) (iVar5 + 0x30);
            do {
                iVar5 = func_01ffda04(i);
                if (iVar5 != 0) {
                    func_02027044(iVar5, 4);
                    func_02027480(iVar5, local_30);
                }
                i = (s16) (i + 1);
            } while (i < 3);
            return;
        case 4:
            i = 0;
            do {
                iVar5 = func_01ffda04(i);
                if (iVar5 != 0) {
                    func_02028fc4(iVar5, 0, 0);
                }
                i = (s16) (i + 1);
            } while (i < 3);
            return;
        default:
            break;
    }
    if (((Obj *) data_02154dd8)->unk_36 != 0) {
        return;
    }
    switch (iVar4) {
        case 10:
            func_020f2fdc();
            return;
        case 12:
            func_020f24dc(78, 3, 0);
            return;
        case 15:
            func_020f1d38();
            return;
        case 16:
            i = 0;
            do {
                iVar5 = func_01ffda04(i);
                if (iVar5 != 0) {
                    func_02028fc4(iVar5, 71, 1);
                    return;
                }
                i = (s16) (i + 1);
            } while (i < 3);
            return;
        case 17:
            i = 0;
            do {
                iVar5 = func_01ffda04(i);
                if (iVar5 != 0) {
                    func_02028fc4(iVar5, 74, 1);
                    return;
                }
                i = (s16) (i + 1);
            } while (i < 3);
            return;
        case 20:
            i = 0;
            do {
                iVar5 = func_01ffda04(i);
                if (iVar5 != 0 && *(u16 *) (func_02027508() + 38) < 5) {
                    func_02027ff4(iVar5, 1, 1);
                }
                i = (s16) (i + 1);
            } while (i < 3);
            return;
        case 21:
            i = 0;
            do {
                iVar5 = func_01ffda04(i);
                if (iVar5 != 0 && *(u16 *) (func_02027508() + 38) < 5) {
                    func_02027ff4(iVar5, 0, 1);
                }
                i = (s16) (i + 1);
            } while (i < 3);
            return;
        case 22:
            i = 0;
            do {
                iVar5 = func_01ffda04(i);
                if (iVar5 != 0 && *(u16 *) (func_02027508() + 38) < 5) {
                    func_02027ff4(iVar5, 2, 1);
                }
                i = (s16) (i + 1);
            } while (i < 3);
            return;
        case 23:
            i = 0;
            do {
                iVar5 = func_01ffda04(i);
                if (iVar5 != 0 && *(u16 *) (func_02027508() + 38) < 5) {
                    func_02027ff4(iVar5, 3, 1);
                }
                i = (s16) (i + 1);
            } while (i < 3);
            return;
        case 24:
            i = 0;
            do {
                iVar5 = func_01ffda04(i);
                if (iVar5 != 0 && *(u16 *) (func_02027508() + 38) < 5) {
                    func_02027ff4(iVar5, 4, 1);
                }
                i = (s16) (i + 1);
            } while (i < 3);
            return;
        case 25:
            func_020f25cc(2);
            return;
        case 26:
            func_020f25cc(5);
            return;
        case 30:
        case 31:
        case 32:
        case 33:
        case 35: {
            u8 *d = ((u8 *) data_02155044);
            s32 x;
            if (iVar4 < 30 || iVar4 > 36) {
                return;
            }
            x                    = ((Obj *) data_02154dd8)->unk_32;
            ((Unk1 *) d)->unk_0c = 1;
            ((Unk1 *) d)->unk_14 = iVar4;
            ((Unk1 *) d)->unk_18 = 0;
            ((Unk1 *) d)->unk_10 = (100 - x) >> 1;
            return;
        }
        case 34:
        case 36: {
            u8 *d = ((u8 *) data_02155044);
            s32 x;
            if (iVar4 < 30 || iVar4 > 36) {
                return;
            }
            x                    = ((Obj *) data_02154dd8)->unk_32;
            ((Unk1 *) d)->unk_0c = 1;
            ((Unk1 *) d)->unk_14 = iVar4;
            ((Unk1 *) d)->unk_18 = 1;
            ((Unk1 *) d)->unk_10 = ((100 - x) * 3) >> 2;
            return;
        }
        default:
            goto fin;
    }
fin:;
}
