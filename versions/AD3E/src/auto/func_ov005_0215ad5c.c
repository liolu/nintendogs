/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov005_0215ccbc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern s32 func_020dc53c(u8 *a, u32 *b, u32 *c);
extern void func_0206823c(u32 *a, u32 *b, u32 *c);
extern void func_01ff832c(u32 a, u32 *b, u32 *c, u32 *d);
extern s32 func_020681f8(u32 *a, u32 *b);
extern s32 func_02009dec(u32 *a, u32 *b, u32 *c);
extern void func_0203e5ac(u8 *p, s32 a, s32 b);
extern void func_ov005_0215b238(u8 *p, u32 *q, s32 r);

typedef struct {
    u32 a, b, c;
} Trio;

static inline u32 SwapByteR(u32 v, u8 *p) {
    u32 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov005_0215ad5c(u8 *param_1) {
    u32 la[6];
    u32 aiStack_20[3];
    u32 local_14[3];
    u8 *iVar2;
    s32 idx;
    u8 *entry;
    s32 bVar1;
    s32 uVar3;
    s32 r;

    la[0] = ((Obj *) data_02150e58)->unk_4c;
    la[1] = ((Obj *) data_02150e58)->unk_58;
    la[2] = ((Obj *) data_02150e58)->unk_64;
    func_020dc53c(((u8 *) data_0214da80), aiStack_20, (u32 *) (param_1 + 0x2c4));
    func_0206823c(aiStack_20, (u32 *) (param_1 + 0x2c4), aiStack_20);
    iVar2              = ((Unk1 *) data_02159e94)->unk_1c;
    *(Trio *) local_14 = *(Trio *) (iVar2 + 0x30);
    func_01ff832c(0x3000, aiStack_20, local_14, (u32 *) (param_1 + 0x3b4));
    ((Unk2 *) param_1)->unk_3b8 += 0xa000;
    uVar3 = func_020681f8(aiStack_20, la);
    if (uVar3 > 0) {
        ((Unk2 *) param_1)->unk_12e = 0x1000;
    } else {
        ((Unk2 *) param_1)->unk_12e = 0xf000;
    }
    la[3] = ((Obj *) data_02150e58)->unk_54;
    la[4] = ((Obj *) data_02150e58)->unk_60;
    la[5] = ((Obj *) data_02150e58)->unk_6c;
    idx   = ((Unk1 *) data_02159e94)->unk_7a;
    if (idx < 0 || ((Unk3 *) data_021555f8)->unk_20 <= idx) {
        entry = 0;
    } else {
        entry = *(u8 **) (data_021555f8 + idx * 4 + 4);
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
        r = func_02009dec(&la[3], (u32 *) (param_1 + 0x1a4), (u32 *) (param_1 + 0x18c));
        switch (r) {
            case 1:
                goto arm1;
            case 2:
                goto arm2;
        }
        goto dflt;
    arm1:
        func_0203e5ac(param_1, 0, 481);
        func_0203e5ac(param_1, 1, 0);
        {
            u16 zz = 0;
            SwapByteR(zz, (u8 *) (param_1 + 147));
            ((Unk2 *) param_1)->unk_12e = zz;
        }
        goto fin;
    arm2:
        func_0203e5ac(param_1, 0, 482);
        func_0203e5ac(param_1, 1, 0);
        {
            u16 zz = 0;
            SwapByteR(zz, (u8 *) (param_1 + 147));
            ((Unk2 *) param_1)->unk_12e = zz;
        }
        goto fin;
    dflt:
        func_0203e5ac(param_1, 0, 0);
    fin:;
    }
    func_ov005_0215b238(param_1, (u32 *) (param_1 + 0x348), 5330);
}
