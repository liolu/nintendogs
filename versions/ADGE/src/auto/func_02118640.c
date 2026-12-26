/* compiler: 1.2/base */
/* func_020af094 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk2;

typedef struct {
    u8 unk_00[0x8bc];
    s32 unk_8bc;
} Unk1;

typedef struct {
    u8 unk_00[0x70];
    s32 unk_70;
    s16 unk_74;
    s16 unk_76;
    s16 unk_78;
    s16 unk_7a;
    s16 unk_7c;
    s16 unk_7e;
    u8 unk_80[0x3c];
    s32 unk_bc;
    u8 unk_c0[0x4e];
    s16 unk_10e;
} Obj;

extern u8 *data_02159e70;
extern u8 *data_021555f8;

extern void func_02116dec(u8 *p, s32 a);
extern void func_02116d20(u8 *p, s32 a);
extern void func_020e2810(void);
extern s32 func_01ffdb08(s32 a);
extern void func_02026fb8(s32 a);
extern s32 func_020abb3c(u8 *p);
extern void func_020cf19c(s16 *p, s32 a);
extern s32 func_020cf588(s32 a, s32 b);
extern s32 func_020a6b10(s32 a);
extern s32 func_021184c8(u8 *p, s32 a);
extern void func_02117964(u8 *p);
extern void func_020a6610(s32 a);

void func_02118640(Obj *param_1) {
    u8 *base;
    s32 iVar2;
    s32 iVar3;
    s32 bVar1;
    s16 sStack_20[2];
    s16 sStack_1c[2];
    s16 sStack_18[2];
    s16 sStack_14[2];

    if (param_1->unk_10e >= 0) {
        func_02116dec((u8 *) param_1, 0x15);
        func_02116d20((u8 *) param_1, 1);
        func_020e2810();
        return;
    }
    base = data_02159e70;
    base += 0x4000;
    iVar3 = ((Unk1 *) base)->unk_8bc;
    switch (iVar3) {
        case 1:
            do {
                s32 tt_;
                bVar1 = 0;
                switch (*(s16 *) (((u8 *) param_1) + 0x7c)) {
                    case 0x4f:
                    case 0x50:
                    case 0x51:
                    case 0x52:
                    case 0x53:
                    case 0x54:
                    case 0x55:
                    case 0x56:
                    case 0x57:
                    case 0x58:
                    case 0x59:
                    case 0x5a:
                    case 0x5b:
                    case 0x5c:
                    case 0x5d:
                    case 0x5e:
                    case 0x5f:
                    case 0x60:
                    case 0x61:
                    case 0x62:
                    case 99:
                    case 100:
                        tt_ = bVar1;
                        break;
                    default:
                        tt_ = 1;
                        break;
                }
                if (tt_ == 0) {
                    bVar1 = 1;
                }
            } while (0);
            func_02116dec((u8 *) param_1, 2);
            do {
                s32 i_ = 0;
                do {
                    s32 r_ = func_01ffdb08(i_);
                    if (r_ != 0) {
                        func_02026fb8(r_);
                    }
                    i_ = (s16) (i_ + 1);
                } while (i_ < 3);
            } while (0);
            if (bVar1 == 0) {
                goto Z1;
            }
            func_02116d20((u8 *) param_1, 2);
            return;
        Z1:
            func_02116d20((u8 *) param_1, 1);
            func_020e2810();
            return;
        case 2:
            if (param_1->unk_74 > 0) {
                return;
            }
            if (iVar3 != 2) {
                return;
            }
            param_1->unk_74 = 0x1e;
            if (param_1->unk_7e == -1) {
                iVar3                     = func_020a6b10(param_1->unk_7c);
                param_1->unk_7e = param_1->unk_7c;
                switch (iVar3) {
                    case 0:
                    case 1:
                        goto X01;
                    case 2:
                    case 7:
                    case 15:
                        goto Y1;
                    default:
                        goto Tail1;
                }
            Y1: {
                s16 vY       = param_1->unk_7c;
                sStack_20[0] = 0;
                sStack_20[1] = vY;
            }
                func_020cf19c(sStack_20, 1);
                goto Tail1;
            X01:
                iVar2 = param_1->unk_7a;
                if (iVar2 < 0) {
                    goto Z2;
                }
                if (((Unk2 *) data_021555f8)->unk_20 > iVar2) {
                    goto L2;
                }
            Z2:
                iVar2 = 0;
                goto J2;
            L2:
                iVar2 = *(s32 *) (data_021555f8 + iVar2 * 4 + 4);
            J2:
                if (iVar2 != 0) {
                    iVar2 = func_020abb3c((u8 *) iVar2);
                    {
                        s16 vX       = param_1->unk_7c;
                        sStack_14[0] = 0;
                        sStack_14[1] = vX;
                    }
                    func_020cf19c(sStack_14, (s32) (iVar2 << 4) >> 16);
                }
                iVar3 = func_020cf588(0, param_1->unk_7c);
                if (iVar3 <= 0) {
                    param_1->unk_7e = -1;
                }
            Tail1:
                param_1->unk_7c = -1;
                func_020a6610(0);
                param_1->unk_76 = 0;
                param_1->unk_78 = 0;
                return;
            }
            iVar3 = func_020a6b10(param_1->unk_7e);
            switch (iVar3) {
                case 0:
                case 1:
                    goto C01;
                case 2:
                case 7:
                case 15:
                    goto C27;
                default:
                    goto Tail2;
            }
        C27: {
            s16 vC       = param_1->unk_7e;
            sStack_1c[0] = 0;
            sStack_1c[1] = vC;
        }
            func_020cf19c(sStack_1c, -1);
            goto Tail2;
        C01:
            iVar3 = func_021184c8((u8 *) param_1, param_1->unk_7e);
            {
                s16 vD       = param_1->unk_7e;
                sStack_18[0] = 0;
                sStack_18[1] = vD;
            }
            func_020cf19c(sStack_18, (s16) (-iVar3));
        Tail2:
            param_1->unk_7c = param_1->unk_7e;
            param_1->unk_7e = -1;
            func_02117964((u8 *) param_1);
            param_1->unk_70 = 0;
            do {
                s32 i_ = 0;
                do {
                    s32 r_ = func_01ffdb08(i_);
                    if (r_ != 0) {
                        func_02026fb8(r_);
                    }
                    i_ = (s16) (i_ + 1);
                } while (i_ < 3);
            } while (0);
            return;
        case 4:
            do {
                s32 tt_;
                bVar1 = 0;
                switch (*(s16 *) (((u8 *) param_1) + 0x7c)) {
                    case 0x4f:
                    case 0x50:
                    case 0x51:
                    case 0x52:
                    case 0x53:
                    case 0x54:
                    case 0x55:
                    case 0x56:
                    case 0x57:
                    case 0x58:
                    case 0x59:
                    case 0x5a:
                    case 0x5b:
                    case 0x5c:
                    case 0x5d:
                    case 0x5e:
                    case 0x5f:
                    case 0x60:
                    case 0x61:
                    case 0x62:
                    case 99:
                    case 100:
                        tt_ = bVar1;
                        break;
                    default:
                        tt_ = 1;
                        break;
                }
                if (tt_ == 0) {
                    bVar1 = 1;
                }
            } while (0);
            func_02116dec((u8 *) param_1, 5);
            do {
                s32 i_ = 0;
                do {
                    s32 r_ = func_01ffdb08(i_);
                    if (r_ != 0) {
                        func_02026fb8(r_);
                    }
                    i_ = (s16) (i_ + 1);
                } while (i_ < 3);
            } while (0);
            if (bVar1 != 0) {
                func_02116d20((u8 *) param_1, 2);
                return;
            }
            func_02116d20((u8 *) param_1, 1);
            func_020e2810();
            return;
        default:
            if (param_1->unk_bc < 0xe10) {
                return;
            }
            do {
                s32 tt_;
                bVar1 = 0;
                switch (*(s16 *) (((u8 *) param_1) + 0x7c)) {
                    case 0x4f:
                    case 0x50:
                    case 0x51:
                    case 0x52:
                    case 0x53:
                    case 0x54:
                    case 0x55:
                    case 0x56:
                    case 0x57:
                    case 0x58:
                    case 0x59:
                    case 0x5a:
                    case 0x5b:
                    case 0x5c:
                    case 0x5d:
                    case 0x5e:
                    case 0x5f:
                    case 0x60:
                    case 0x61:
                    case 0x62:
                    case 99:
                    case 100:
                        tt_ = bVar1;
                        break;
                    default:
                        tt_ = 1;
                        break;
                }
                if (tt_ == 0) {
                    bVar1 = 1;
                }
            } while (0);
            func_02116dec((u8 *) param_1, 2);
            do {
                s32 i_ = 0;
                do {
                    s32 r_ = func_01ffdb08(i_);
                    if (r_ != 0) {
                        func_02026fb8(r_);
                    }
                    i_ = (s16) (i_ + 1);
                } while (i_ < 3);
            } while (0);
            if (bVar1 != 0) {
                func_02116d20((u8 *) param_1, 2);
                return;
            }
            func_02116d20((u8 *) param_1, 1);
            func_020e2810();
            return;
    }
}
