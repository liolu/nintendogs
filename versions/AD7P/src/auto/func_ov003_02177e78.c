/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02177f58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0x73];
    u16 unk_fc;
    u8 unk_fe[0x54];
    s16 unk_152;
    u8 unk_154[0x338];
    s32 unk_48c;
} Unk1;

typedef struct {
    u8 unk_00[0x4c];
    s32 unk_4c;
    u8 unk_50[0x8];
    s32 unk_58;
    u8 unk_5c[0x8];
    s32 unk_64;
} Obj;

extern void func_020394b8(u8 *p);
extern void func_020ab454(void *a, void *b);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_020374c0(u8 *p, s32 v);
extern s32 func_020bc458(void);
extern s32 func_02044cfc(void);
extern s32 func_02026ed8(u8 *p);
extern s32 func_0202a67c(u8 *p);
extern void func_0203e93c(u8 *p, s32 a, s32 b);
extern s32 func_020357e0(u8 *p, s32 v);
extern s32 func_02039d34(u8 *p);
extern void func_020bc120(s32 a, s32 b);
extern void func_02039cd8(u8 *p);
extern void func_0203e978(u8 *p, s32 v);
extern void func_ov003_02179ad8(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

static inline void SwapZero(u8 *p) {
    u32 v     = 0;
    *(u8 *) p = (u8) v;
}

void func_ov003_02177e78(u8 *param_1) {
    s32 iVar2;
    s32 local_18[3];

    iVar2 = 1;
    func_020394b8(param_1);
    func_020ab454(((void *) data_0214fc84), param_1 + 948);
    local_18[0] = ((Obj *) data_02153468)->unk_4c;
    local_18[1] = ((Obj *) data_02153468)->unk_58;
    local_18[2] = ((Obj *) data_02153468)->unk_64;
    func_01ff832c(0x5000, local_18, param_1 + 672, param_1 + 632);
    func_020374c0(param_1, 0x300);
    if (((Unk1 *) param_1)->unk_152 == 0x1e3) {
        goto body1;
    }
    if (((Unk1 *) param_1)->unk_152 == 0x1e4) {
        goto body1;
    }
    if (((*(u16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_020bc458()) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_02044cfc()) {
        goto tail;
    }
    if (func_02026ed8(param_1) == 0) {
        goto tail;
    }
    if (func_0202a67c(param_1) == 1) {
        func_0203e93c(param_1, 0, 0x1e3);
    } else {
        func_0203e93c(param_1, 0, 0x1e4);
    }
    SwapZero(param_1 + 147);
    goto tail;
body1:
    if (((Unk1 *) param_1)->unk_88 != func_020bc458()) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_02044cfc()) {
        goto tail;
    }
    if (func_020357e0(param_1, 30) == 0) {
        goto tail;
    }
    if (func_02039d34(param_1) != 0) {
        func_020bc120(4, ((Unk1 *) param_1)->unk_88);
        func_02039cd8(param_1);
    }
    ((Unk1 *) param_1)->unk_48c = 0;
    func_0203e978(param_1, 0x3a8);
    iVar2 = 0;
tail:
    func_ov003_02179ad8(param_1, 0, 0x1ff, iVar2, 1, 1, 0, 0xb4 < ((Unk1 *) param_1)->unk_fc, 0x30, 0, 1, 1);
}
