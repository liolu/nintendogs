/* compiler: 1.2/base */
/* func_020af094 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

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

void func_02118640(u8 *param_1) {
    u8 *base;
    s32 iVar2;
    s32 iVar3;
    s32 bVar1;
    s16 sStack_20[2];
    s16 sStack_1c[2];
    s16 sStack_18[2];
    s16 sStack_14[2];

    if (*(s16 *) (param_1 + 0x10e) >= 0) {
        func_02116dec(param_1, 0x15);
        func_02116d20(param_1, 1);
        func_020e2810();
        return;
    }
    base = data_02159e70;
    base += 0x4000;
    iVar3 = *(s32 *) (base + 0x8bc);
    switch (iVar3) {
        case 1:
            do {
                s32 tt_;
                bVar1 = 0;
                switch (*(s16 *) ((param_1) + 0x7c)) {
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
            func_02116dec(param_1, 2);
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
            func_02116d20(param_1, 2);
            return;
        Z1:
            func_02116d20(param_1, 1);
            func_020e2810();
            return;
        case 2:
            if (*(s16 *) (param_1 + 0x74) > 0) {
                return;
            }
            if (iVar3 != 2) {
                return;
            }
            *(s16 *) (param_1 + 0x74) = 0x1e;
            if (*(s16 *) (param_1 + 0x7e) == -1) {
                iVar3                     = func_020a6b10(*(s16 *) (param_1 + 0x7c));
                *(s16 *) (param_1 + 0x7e) = *(s16 *) (param_1 + 0x7c);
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
                s16 vY       = *(s16 *) (param_1 + 0x7c);
                sStack_20[0] = 0;
                sStack_20[1] = vY;
            }
                func_020cf19c(sStack_20, 1);
                goto Tail1;
            X01:
                iVar2 = *(s16 *) (param_1 + 0x7a);
                if (iVar2 < 0) {
                    goto Z2;
                }
                if (*(s16 *) (data_021555f8 + 0x20) > iVar2) {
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
                        s16 vX       = *(s16 *) (param_1 + 0x7c);
                        sStack_14[0] = 0;
                        sStack_14[1] = vX;
                    }
                    func_020cf19c(sStack_14, (s32) (iVar2 << 4) >> 16);
                }
                iVar3 = func_020cf588(0, *(s16 *) (param_1 + 0x7c));
                if (iVar3 <= 0) {
                    *(s16 *) (param_1 + 0x7e) = -1;
                }
            Tail1:
                *(s16 *) (param_1 + 0x7c) = -1;
                func_020a6610(0);
                *(s16 *) (param_1 + 0x76) = 0;
                *(s16 *) (param_1 + 0x78) = 0;
                return;
            }
            iVar3 = func_020a6b10(*(s16 *) (param_1 + 0x7e));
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
            s16 vC       = *(s16 *) (param_1 + 0x7e);
            sStack_1c[0] = 0;
            sStack_1c[1] = vC;
        }
            func_020cf19c(sStack_1c, -1);
            goto Tail2;
        C01:
            iVar3 = func_021184c8(param_1, *(s16 *) (param_1 + 0x7e));
            {
                s16 vD       = *(s16 *) (param_1 + 0x7e);
                sStack_18[0] = 0;
                sStack_18[1] = vD;
            }
            func_020cf19c(sStack_18, (s16) (-iVar3));
        Tail2:
            *(s16 *) (param_1 + 0x7c) = *(s16 *) (param_1 + 0x7e);
            *(s16 *) (param_1 + 0x7e) = -1;
            func_02117964(param_1);
            *(s32 *) (param_1 + 0x70) = 0;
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
                switch (*(s16 *) ((param_1) + 0x7c)) {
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
            func_02116dec(param_1, 5);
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
                func_02116d20(param_1, 2);
                return;
            }
            func_02116d20(param_1, 1);
            func_020e2810();
            return;
        default:
            if (*(s32 *) (param_1 + 0xbc) < 0xe10) {
                return;
            }
            do {
                s32 tt_;
                bVar1 = 0;
                switch (*(s16 *) ((param_1) + 0x7c)) {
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
            func_02116dec(param_1, 2);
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
                func_02116d20(param_1, 2);
                return;
            }
            func_02116d20(param_1, 1);
            func_020e2810();
            return;
    }
}
