/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02177c5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0xa];
    u16 unk_0a;
    u8 pad_c[0x7c];
    s8 unk_88;
    u8 pad_89[0x73];
    u16 unk_fc;
    u8 pad_fe[0x52];
    s16 unk_150;
    s16 unk_152;
    u8 pad_154[0x338];
    s32 unk_48c;
    u8 pad_490[0x20];
    s32 unk_4b0;
} Unk1;

typedef struct {
    u8 pad_0[0x4c];
    s32 unk_4c;
    u8 pad_50[0x8];
    s32 unk_58;
    u8 pad_5c[0x8];
    s32 unk_64;
} Obj;

extern void func_02038ef8(u8 *p);
extern void func_02092f20(void *a, void *b);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_02036fbc(u8 *p, s32 v);
extern s32 func_021060d4(void);
extern s32 func_02044630(void);
extern s32 func_02026e30(u8 *p);
extern s32 func_0202a2fc(u8 *p);
extern void func_0203e280(u8 *p, s32 a, s32 b);
extern s32 func_02035294(u8 *p, s32 v);
extern s32 func_02039764(u8 *p);
extern void func_02105dc4(s32 a, s32 b);
extern void func_02039708(u8 *p);
extern void func_0203e2b8(u8 *p, s32 v);
extern void func_ov002_0217582c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

static inline void SwapZero(u8 *p) {
    u32 v     = 0;
    *(u8 *) p = (u8) v;
}

void func_ov002_02173b90(u8 *param_1) {
    s32 iVar2;
    s32 local_18[3];

    iVar2 = 1;
    func_02038ef8(param_1);
    func_02092f20(((void *) data_0214b480), param_1 + 0x3d8);
    local_18[0] = ((Obj *) data_02150330)->unk_4c;
    local_18[1] = ((Obj *) data_02150330)->unk_58;
    local_18[2] = ((Obj *) data_02150330)->unk_64;
    func_01ff832c(0x5000, local_18, param_1 + 672, param_1 + 632);
    func_02036fbc(param_1, 0x300);
    if (((Unk1 *) param_1)->unk_150 == 0x1e2) {
        goto body1;
    }
    if (((Unk1 *) param_1)->unk_150 == 0x1e3) {
        goto body1;
    }
    if (((*(u16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_021060d4()) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_02044630()) {
        goto tail;
    }
    if (func_02026e30(param_1) == 0) {
        goto tail;
    }
    if (func_0202a2fc(param_1) == 1) {
        func_0203e280(param_1, 0, 0x1e2);
    } else {
        func_0203e280(param_1, 0, 0x1e3);
    }
    SwapZero(param_1 + 0xac);
    goto tail;
body1:
    if (((Unk1 *) param_1)->unk_88 != func_021060d4()) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_02044630()) {
        goto tail;
    }
    if (func_02035294(param_1, 30) == 0) {
        goto tail;
    }
    if (func_02039764(param_1) != 0) {
        func_02105dc4(4, ((Unk1 *) param_1)->unk_88);
        func_02039708(param_1);
    }
    ((Unk1 *) param_1)->unk_4b0 = 0;
    func_0203e2b8(param_1, 0x3a8);
    iVar2 = 0;
tail:
    func_ov002_0217582c(param_1, 0, 0x1ff, iVar2, 1, 1, 0, 0xb4 < (*(u16 *) (param_1 + 0x10a)), 0x30, 0, 1, 1);
}
