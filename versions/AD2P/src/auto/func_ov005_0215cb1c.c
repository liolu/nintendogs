/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0215ea7c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
    u8 unk_92[0x4];
    s16 unk_96;
} Unk4;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Unk3;

typedef struct {
    u8 unk_00[0xfc];
    u16 unk_fc;
    u8 unk_fe[0x30];
    u16 unk_12e;
    u8 unk_130[0x288];
    u32 unk_3b8;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    u8 *unk_1c;
    u8 unk_20[0x5a];
    s16 unk_7a;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    u32 unk_4c;
    u8 unk_50[0x4];
    u32 unk_54;
    u32 unk_58;
    u8 unk_5c[0x4];
    u32 unk_60;
    u32 unk_64;
    u8 unk_68[0x4];
    u32 unk_6c;
} Obj;

extern s32 func_020ab19c(u8 *a, u32 *b, u32 *c);
extern void func_02068624(u32 *a, u32 *b, u32 *c);
extern void func_01ff832c(u32 a, u32 *b, u32 *c, u32 *d);
extern s32 func_020685e0(u32 *a, u32 *b);
extern s32 func_02009dfc(u32 *a, u32 *b, u32 *c);
extern void func_0203e8cc(u8 *p, s32 a, s32 b);
extern void func_ov005_0215cff8(u8 *p, u32 *q, s32 r);

typedef struct {
    u32 a, b, c;
} Trio;

static inline u32 SwapByteR(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov005_0215cb1c(u8 *param_1) {
    u32 la[6];
    u32 aiStack_20[3];
    u32 local_14[3];
    u8 *iVar2;
    s32 idx;
    u8 *entry;
    s32 bVar1;
    s32 uVar3;
    s32 r;

    la[0] = ((Obj *) data_02152bf8)->unk_4c;
    la[1] = ((Obj *) data_02152bf8)->unk_58;
    la[2] = ((Obj *) data_02152bf8)->unk_64;
    func_020ab19c(((u8 *) data_0214f380), aiStack_20, (u32 *) (param_1 + 0x2c4));
    func_02068624(aiStack_20, (u32 *) (param_1 + 0x2c4), aiStack_20);
    iVar2              = ((Unk1 *) data_021592a8)->unk_1c;
    *(Trio *) local_14 = *(Trio *) (iVar2 + 0x30);
    func_01ff832c(0x3000, aiStack_20, local_14, (u32 *) (param_1 + 0x3b4));
    ((Unk2 *) param_1)->unk_3b8 += 0xa000;
    uVar3 = func_020685e0(aiStack_20, la);
    if (uVar3 > 0) {
        ((Unk2 *) param_1)->unk_12e = 0x1000;
    } else {
        ((Unk2 *) param_1)->unk_12e = 0xf000;
    }
    la[3] = ((Obj *) data_02152bf8)->unk_54;
    la[4] = ((Obj *) data_02152bf8)->unk_60;
    la[5] = ((Obj *) data_02152bf8)->unk_6c;
    idx   = ((Unk1 *) data_021592a8)->unk_7a;
    if (idx < 0 || ((Unk3 *) data_021592cc)->unk_20 <= idx) {
        entry = 0;
    } else {
        entry = *(u8 **) (data_021592cc + idx * 4 + 4);
    }
    if (entry == 0) {
        goto zero;
    }
    if (((Unk4 *) entry)->unk_96 != 9) {
        goto zero;
    }
    if (((Unk4 *) entry)->unk_90 == 3) {
        bVar1 = 1;
        goto test;
    }
zero:
    bVar1 = 0;
test:
    if (bVar1 && ((Unk2 *) param_1)->unk_fc > 100) {
        r = func_02009dfc(&la[3], (u32 *) (param_1 + 0x1a4), (u32 *) (param_1 + 0x18c));
        switch (r) {
            case 1:
                goto arm1;
            case 2:
                goto arm2;
        }
        goto dflt;
    arm1:
        func_0203e8cc(param_1, 0, 481);
        func_0203e8cc(param_1, 1, 0);
        {
            u16 zz = 0;
            SwapByteR(zz, (u8 *) (param_1 + 147));
            ((Unk2 *) param_1)->unk_12e = zz;
        }
        goto fin;
    arm2:
        func_0203e8cc(param_1, 0, 482);
        func_0203e8cc(param_1, 1, 0);
        {
            u16 zz = 0;
            SwapByteR(zz, (u8 *) (param_1 + 147));
            ((Unk2 *) param_1)->unk_12e = zz;
        }
        goto fin;
    dflt:
        func_0203e8cc(param_1, 0, 0);
    fin:;
    }
    func_ov005_0215cff8(param_1, (u32 *) (param_1 + 0x348), 5330);
}
