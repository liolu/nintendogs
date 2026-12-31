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

extern void func_02042870(u8 *p);
extern void func_020cdd24(void *a, void *b);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_02040934(u8 *p, s32 v);
extern s32 func_0206b878(void);
extern s32 func_0204dfa8(void);
extern s32 func_020307a8(u8 *p);
extern s32 func_02033c74(u8 *p);
extern void func_02047bf8(u8 *p, s32 a, s32 b);
extern s32 func_0203ec0c(u8 *p, s32 v);
extern s32 func_020430dc(u8 *p);
extern void func_0206b570(s32 a, s32 b);
extern void func_02043080(u8 *p);
extern void func_02047c30(u8 *p, s32 v);
extern void func_ov002_0217466c(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

static inline void SwapZero(u8 *p) {
    u32 v     = 0;
    *(u8 *) p = (u8) v;
}

void func_ov002_021729d0(u8 *param_1) {
    s32 iVar2;
    s32 local_18[3];

    iVar2 = 1;
    func_02042870(param_1);
    func_020cdd24(((void *) data_0214a670), param_1 + 0x3d8);
    local_18[0] = ((Obj *) data_021520d0)->unk_4c;
    local_18[1] = ((Obj *) data_021520d0)->unk_58;
    local_18[2] = ((Obj *) data_021520d0)->unk_64;
    func_01ff832c(0x5000, local_18, param_1 + 672, param_1 + 632);
    func_02040934(param_1, 0x300);
    if (((Unk1 *) param_1)->unk_150 == 0x1e2) {
        goto body1;
    }
    if (((Unk1 *) param_1)->unk_150 == 0x1e3) {
        goto body1;
    }
    if (((*(u16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_0206b878()) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_0204dfa8()) {
        goto tail;
    }
    if (func_020307a8(param_1) == 0) {
        goto tail;
    }
    if (func_02033c74(param_1) == 1) {
        func_02047bf8(param_1, 0, 0x1e2);
    } else {
        func_02047bf8(param_1, 0, 0x1e3);
    }
    SwapZero(param_1 + 0xac);
    goto tail;
body1:
    if (((Unk1 *) param_1)->unk_88 != func_0206b878()) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_0204dfa8()) {
        goto tail;
    }
    if (func_0203ec0c(param_1, 30) == 0) {
        goto tail;
    }
    if (func_020430dc(param_1) != 0) {
        func_0206b570(4, ((Unk1 *) param_1)->unk_88);
        func_02043080(param_1);
    }
    ((Unk1 *) param_1)->unk_4b0 = 0;
    func_02047c30(param_1, 0x3a8);
    iVar2 = 0;
tail:
    func_ov002_0217466c(param_1, 0, 0x1ff, iVar2, 1, 1, 0, 0xb4 < (*(u16 *) (param_1 + 0x10a)), 0x30, 0, 1, 1);
}
