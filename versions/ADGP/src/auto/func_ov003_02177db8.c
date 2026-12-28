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

extern void func_02039448(u8 *p);
extern void func_020ab1d4(void *a, void *b);
extern void func_01ff832c(s32 a, void *b, void *c, void *d);
extern void func_02037450(u8 *p, s32 v);
extern s32 func_020bc1b8(void);
extern s32 func_02044c8c(void);
extern s32 func_02026e68(u8 *p);
extern s32 func_0202a60c(u8 *p);
extern void func_0203e8cc(u8 *p, s32 a, s32 b);
extern s32 func_02035770(u8 *p, s32 v);
extern s32 func_02039cc4(u8 *p);
extern void func_020bbe80(s32 a, s32 b);
extern void func_02039c68(u8 *p);
extern void func_0203e908(u8 *p, s32 v);
extern void func_ov003_02179a18(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g, s32 h, s32 i, s32 j, s32 k);

static inline void SwapZero(u8 *p) {
    u32 v     = 0;
    *(u8 *) p = (u8) v;
}

void func_ov003_02177db8(u8 *param_1) {
    s32 iVar2;
    s32 local_18[3];

    iVar2 = 1;
    func_02039448(param_1);
    func_020ab1d4(((void *) data_0214f380), param_1 + 948);
    local_18[0] = ((Obj *) data_02152bf8)->unk_4c;
    local_18[1] = ((Obj *) data_02152bf8)->unk_58;
    local_18[2] = ((Obj *) data_02152bf8)->unk_64;
    func_01ff832c(0x5000, local_18, param_1 + 672, param_1 + 632);
    func_02037450(param_1, 0x300);
    if (((Unk1 *) param_1)->unk_152 == 0x1e3) {
        goto body1;
    }
    if (((Unk1 *) param_1)->unk_152 == 0x1e4) {
        goto body1;
    }
    if (((*(u16 *) 0x04000304 & 0x8000) >> 15) != 0) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_020bc1b8()) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_02044c8c()) {
        goto tail;
    }
    if (func_02026e68(param_1) == 0) {
        goto tail;
    }
    if (func_0202a60c(param_1) == 1) {
        func_0203e8cc(param_1, 0, 0x1e3);
    } else {
        func_0203e8cc(param_1, 0, 0x1e4);
    }
    SwapZero(param_1 + 147);
    goto tail;
body1:
    if (((Unk1 *) param_1)->unk_88 != func_020bc1b8()) {
        goto tail;
    }
    if (((Unk1 *) param_1)->unk_88 != func_02044c8c()) {
        goto tail;
    }
    if (func_02035770(param_1, 30) == 0) {
        goto tail;
    }
    if (func_02039cc4(param_1) != 0) {
        func_020bbe80(4, ((Unk1 *) param_1)->unk_88);
        func_02039c68(param_1);
    }
    ((Unk1 *) param_1)->unk_48c = 0;
    func_0203e908(param_1, 0x3a8);
    iVar2 = 0;
tail:
    func_ov003_02179a18(param_1, 0, 0x1ff, iVar2, 1, 1, 0, 0xb4 < ((Unk1 *) param_1)->unk_fc, 0x30, 0, 1, 1);
}
