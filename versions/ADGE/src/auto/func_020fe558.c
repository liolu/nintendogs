/* compiler: 1.2/base -pragma "opt_lifetimes off" */
/* func_020ec854 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
} Unk2;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s32 unk_3c;
    s32 unk_40;
    s32 unk_44;
    s32 unk_48;
    s32 unk_4c;
    s32 unk_50;
    s32 unk_54;
    s32 unk_58;
    s32 unk_5c;
    u8 unk_60[0x28];
    s32 unk_88;
    s16 unk_8c;
} Obj;

extern s32 func_01ffdb08(s32 a);
extern s32 func_020fde4c(s32 a);
extern u16 func_02028108(s32 a);
extern s32 func_02028120(s32 a);
extern u8 func_020280fc(s32 a);
extern void func_0202761c(s32 a, s32 *b);
extern void func_02027644(s32 a, s32 *b);
extern void func_02027168(s32 a, s32 *b, s32 c);
extern void func_020ca750(s32 a, s32 b);

typedef struct {
    s32 w[3];
} T3;

static inline s32 FXI(s32 x, s32 k) {
    return (s32) ((((s64) x) * ((s64) k) + 0x800) >> 12);
}

void func_020fe558(s32 param_1) {
    s32 st[13];
    s32 iVar9;
    u32 uVar11;
    s32 iVar6;
    s32 iVar8;
    s32 uVar10;
    s32 iVar7;
    u8 cVar3;
    u8 bVar4;
    u16 uVar5;
    s32 k;

    iVar6 = func_01ffdb08((s32) ((Obj *) param_1)->unk_8c);
    if (iVar6 == 0) {
        return;
    }
    iVar8  = ((Obj *) param_1)->unk_88 * 0xa8;
    cVar3  = data_02132470[iVar8];
    iVar8  = (s32) (data_02132470 + iVar8);
    uVar11 = ((Unk1 *) iVar8)->unk_02;
    if (cVar3 != 0 && cVar3 == 1 && func_020fde4c(iVar6) == 2) {
        uVar11 = 0xb;
    }
    uVar5  = func_02028108(iVar6);
    uVar10 = (u32) uVar5;
    iVar7  = func_02028120(iVar6);
    if (uVar10 == 2 && (cVar3 = func_020280fc(iVar6)) >= 1 && (bVar4 = func_020280fc(iVar6)) <= 3) {
        uVar10 = 0x16;
    }
    if (uVar11 == 0xb) {
        func_0202761c(iVar6, &st[0]);
    }
    if (uVar11 == 0xc) {
        func_02027644(iVar6, &st[0]);
    }
    func_02027168(iVar6, (s32 *) (param_1 + 0x3c), uVar11);
    {
        s32 a2 = ((Obj *) param_1)->unk_44;
        s32 a1 = ((Obj *) param_1)->unk_40;
        s32 a0 = ((Obj *) param_1)->unk_3c;
        st[3]  = a0;
        st[4]  = a1;
        st[5]  = a2;
    }
    {
        s32 b2 = ((Obj *) param_1)->unk_50;
        s32 b1 = ((Obj *) param_1)->unk_4c;
        s32 b0 = ((Obj *) param_1)->unk_48;
        st[6]  = b0;
        st[7]  = b1;
        st[8]  = b2;
    }
    {
        s32 c2 = ((Obj *) param_1)->unk_5c;
        s32 c1 = ((Obj *) param_1)->unk_58;
        s32 c0 = ((Obj *) param_1)->unk_54;
        st[9]  = c0;
        st[10] = c1;
        st[11] = c2;
    }
    if (((Unk1 *) iVar8)->unk_01 == 0) {
        ((Obj *) param_1)->unk_24 = iVar7;
        ((Obj *) param_1)->unk_28 = iVar7;
        ((Obj *) param_1)->unk_2c = iVar7;
    } else {
        iVar9                     = ((Unk1 *) iVar8)->unk_01 * 0x8a + (s32) data_021321bc;
        iVar6                     = iVar9 + uVar10 * 6;
        ((Obj *) param_1)->unk_24 = FXI((s32) (*(s16 *) (iVar9 + uVar10 * 6)), (s32) iVar7);
        ((Obj *) param_1)->unk_28 = FXI((s32) (((Unk2 *) iVar6)->unk_02), (s32) iVar7);
        ((Obj *) param_1)->unk_2c = FXI((s32) (((Unk2 *) iVar6)->unk_04), (s32) iVar7);
    }
    iVar8                     = uVar10 * 6 + iVar8;
    k                         = ((Unk1 *) iVar8)->unk_04;
    st[3]                     = FXI((s32) (st[3]), (s32) k);
    st[4]                     = FXI((s32) (st[4]), (s32) k);
    st[5]                     = FXI((s32) (st[5]), (s32) k);
    k                         = ((Unk1 *) iVar8)->unk_06;
    st[6]                     = FXI((s32) (st[6]), (s32) k);
    st[7]                     = FXI((s32) (st[7]), (s32) k);
    st[8]                     = FXI((s32) (st[8]), (s32) k);
    k                         = ((Unk1 *) iVar8)->unk_08;
    st[9]                     = FXI((s32) (st[9]), (s32) k);
    st[10]                    = FXI((s32) (st[10]), (s32) k);
    st[11]                    = FXI((s32) (st[11]), (s32) k);
    ((Obj *) param_1)->unk_30 = st[0] + FXI((s32) iVar7, (s32) (st[9] + (st[3] + st[6])));
    ((Obj *) param_1)->unk_34 = st[1] + FXI((s32) iVar7, (s32) (st[10] + (st[4] + st[7])));
    ((Obj *) param_1)->unk_38 = st[2] + FXI((s32) iVar7, (s32) (st[11] + (st[5] + st[8])));
    if (param_1 == 0) {
        return;
    }
    func_020ca750(param_1, (u16) (data_027c0bbc[0] | (data_027c0bbc[1] << 5) | (data_027c0bbc[2] << 10)));
}
