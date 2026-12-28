/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02179764 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xf0];
    s16 unk_f0;
    u8 unk_f2[0xa];
    u16 unk_fc;
    u8 unk_fe[0x30];
    u16 unk_12e;
    u8 unk_130[0x334];
    s32 unk_464;
    s32 unk_468;
} Obj;

extern u32 data_02151e84;
extern u32 data_02151e80;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

typedef struct {
    s32 w[3];
} T3;

s32 func_02030654(u8 *p, s32 a);
s32 func_0203074c(u8 *p);
void func_0203999c(u8 *p, s32 a, s32 b);
void func_0209cf70(u8 *p, s32 a, s32 b);
void func_0200433c(u8 *p, s32 a, s32 b);
void func_0201ea84(u8 *p, s32 a);
void func_020399d8(u8 *p, s32 a);
void func_020245d4(u8 *p);
s32 func_02023200(u8 *p);
s32 func_020ac0fc(u32 a, s32 *b, s32 c);
s32 func_0200470c(u8 *p, s32 a, s32 b);
void func_020ac1f0(u32 a, s32 *b, s32 *c);
void func_020044d8(u8 *p, s32 a, s32 b, s32 *c, s32 d);
s32 func_0202936c(u8 *p);
void func_020babe0(s32 a);

s32 func_ov003_02177804(u8 *param_1, u32 param_2, s32 param_3, u32 param_4) {
    s32 iVar2;
    s32 iVar5;
    s32 bVar7;
    s32 local_2c[3];
    u32 *pc;
    u32 v;
    u8 *pp;
    s32 fx;

    if (((Obj *) param_1)->unk_464 != 0) {
        if (((Obj *) param_1)->unk_fc > 120) {
            iVar5 = 1;
            goto fl1;
        }
    }
    iVar5 = 0;
fl1:;
    bVar7 = 0;
    if (param_3 == -1) {
        iVar2 = func_02030654(param_1, 1);
        if (iVar2 != 0) {
            ((Obj *) param_1)->unk_464 = 1;
            pp                         = (u8 *) (param_1 + 151);
            SwapByte(0, pp);
            func_0203999c(param_1, 1, 0);
        }
    } else {
        iVar2 = func_0203074c(param_1);
        if (iVar2 != 0) {
            ((Obj *) param_1)->unk_464 = 1;
            pp                         = (u8 *) (param_1 + 151);
            SwapByte(0, pp);
            func_0203999c(param_1, 0, param_3);
        }
    }
    iVar2 = ((Obj *) param_1)->unk_468;
    if (iVar2 > 0) {
        ((Obj *) param_1)->unk_468 = iVar2 - 1;
        pp                         = (u8 *) (param_1 + 151);
        SwapByte(4, pp);
        iVar2 = ((Obj *) param_1)->unk_468;
        if (iVar2 == 84 || iVar2 == 72 || iVar2 == 60) {
            func_0209cf70(param_1 + 0x95c, -2, 0);
        }
        if (((Obj *) param_1)->unk_468 == 40) {
            func_0200433c(param_1, 18, 3);
            func_0203999c(param_1, 2, 20);
        }
        if (((Obj *) param_1)->unk_468 == 0) {
            pc  = *(u32 **) &data_02151e84;
            v   = *pc * 0x10dcd + 1;
            *pc = v;
            if ((u16) ((((u32) (u16) v) * 5) >> 16) == 0) {
                func_0201ea84(param_1, 0);
            }
            if (((Obj *) param_1)->unk_f0 == 8) {
                func_020399d8(param_1, param_2);
                func_020245d4(param_1);
                bVar7 = 1;
            }
            iVar5 = 1;
        } else {
            iVar5 = 0;
        }
    } else {
        *(T3 *) local_2c = *(T3 *) (param_1 + 0x490);
        if ((s32) (*(vu16 *) 0x04000304 & 0x8000) >> 15 == 0) {
            iVar2 = func_020ac0fc(*(u32 *) &data_02151e80, local_2c,
                                  ((s32) (((s64) (func_02023200(param_1)) * (0xcd0) + 0x800) >> 12)));
            if (iVar2 != 0) {
                iVar5 = func_0200470c(param_1, 0x13, 0);
                func_020ac1f0(*(u32 *) &data_02151e80, local_2c, local_2c);
                *(T3 *) (param_1 + 0x490) = *(T3 *) local_2c;
                if (iVar5 == -1) {
                    goto Lm1;
                }
                *(T3 *) (param_1 + (s16) iVar5 * 12 + 0x8a8) = *(T3 *) local_2c;
                goto Lj1;
            Lm1: {
                func_0200433c(param_1, 79, 0);
                func_0200433c(param_1, 73, 0);
                func_0200433c(param_1, 74, 0);
                func_0200433c(param_1, 75, 0);
                func_0200433c(param_1, 76, 0);
                func_0200433c(param_1, 77, 0);
                func_0200433c(param_1, 78, 0);
                func_020044d8(param_1, 19, 0, local_2c, 1);
            }
            Lj1:;
                iVar5 = func_02023200(param_1);
                iVar2 = func_02023200(param_1);
                fx    = ((s32) (((s64) (iVar2) * (iVar5) + 0x800) >> 12));
                iVar5 = 0;
                iVar2 = func_020ac0fc(*(u32 *) &data_02151e80, (s32 *) (param_1 + 0x2e8),
                                      ((s32) (((s64) (fx) * (0x19a) + 0x800) >> 12)));
                if (iVar2 != 0) {
                    func_0200433c(param_1, 19, iVar5);
                    iVar5 = 1;
                    func_020044d8(param_1, 18, 3, 0, 1);
                    func_0203999c(param_1, 2, 13);
                    ((Obj *) param_1)->unk_468 = 90;
                }
                *(T3 *) (param_1 + 0x3b4) = *(T3 *) local_2c;
                SwapByte(9, (u8 *) (param_1 + 147));
                iVar5                      = 0;
                ((Obj *) param_1)->unk_12e = param_4;
            }
        }
    }
    if (iVar5 != 0) {
        func_0200433c(param_1, 79, 0);
        func_0200433c(param_1, 73, 0);
        func_0200433c(param_1, 74, 0);
        func_0200433c(param_1, 75, 0);
        func_0200433c(param_1, 76, 0);
        func_0200433c(param_1, 77, 0);
        func_0200433c(param_1, 78, 0);
        func_0200433c(param_1, 19, 0);
        func_0200433c(param_1, 18, 3);
    }
    if (iVar5 != 0 && !bVar7 && func_0202936c(param_1) != 0) {
        func_020babe0(1);
    }
    return iVar5;
}
