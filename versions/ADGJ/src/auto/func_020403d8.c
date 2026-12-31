/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02036dc4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xb5];
    s8 unk_b5;
    u8 pad_b6[0x3];
    s8 unk_b9;
    u8 unk_ba;
    u8 pad_bb[0x95];
    u16 unk_150;
    u8 pad_152[0xee];
    u32 unk_240;
    s32 unk_244;
    u8 pad_248[0x4];
    u32 unk_24c;
    u32 unk_250;
    u32 unk_254;
    u32 unk_258;
    u8 pad_25c[0x4];
    s32 unk_260;
    u8 pad_264[0x4];
    s32 unk_268;
    s32 unk_26c;
    u8 pad_270[0x4];
    s32 unk_274;
    u8 pad_278[0x28];
    s32 unk_2a0;
    u8 pad_2a4[0x4];
    s32 unk_2a8;
    u8 pad_2ac[0x584];
    s32 unk_830;
    u8 pad_834[0x1b0];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

extern s32 func_02098c44(s32 a);
extern s32 func_01ff8930(s32 a);
extern void func_0203be88(u8 *p);
extern void func_02042430(u8 *p, s32 *a, u32 *b, u32 *c, u32 *d);

static inline void Approach(Obj *p, s32 v, s32 n) {
    s32 e = v - p->unk_830;
    s32 d = p->unk_254;
    if (e < -d * n) {
        p->unk_830 = p->unk_830 - d * n;
    } else if (e > d * n) {
        p->unk_830 = p->unk_830 + d * n;
    } else {
        p->unk_830 = v;
    }
    p->unk_b5 = 1;
}

s32 func_020403d8(Obj *param_1, u32 param_2, u32 param_3) {
    u8 *p     = (u8 *) param_1;
    u32 flags = param_2;
    u32 local_30[3];
    s32 st, k, r6, ia, ib, f1, f2, iVar5, iVar6;

    local_30[1] = 0;
    local_30[2] = 0;
    ia          = param_1->unk_26c - param_1->unk_2a0;
    ib          = param_1->unk_274 - param_1->unk_2a8;
    iVar5       = ((s32) ((((s64) ia * (ia)) + 0x800) >> 12)) + ((s32) ((((s64) ib * (ib)) + 0x800) >> 12));
    iVar6       = func_02098c44(iVar5);
    iVar6       = func_01ff8930(iVar6);
    f1          = ((s32) ((((s64) ia * (iVar6)) + 0x800) >> 12));
    f2          = ((s32) ((((s64) ib * (iVar6)) + 0x800) >> 12));

    st = param_1->unk_b9;
    switch (st) {
        case 0:
            param_1->unk_b9 = 1;
            param_1->unk_ba = 5;
            break;
        case 1: {
            if ((param_2 & 0x80) != 0) {
                func_0203be88((u8 *) param_1);
            }
            func_02042430((u8 *) param_1, (s32 *) ((u8 *) param_1 + 0x278), &local_30[0], &local_30[1], &local_30[2]);
            switch (param_3) {
                case 0:
                    param_1->unk_150 = 0x11;
                    r6               = ((s32) ((((s64) (*(s32 *) (param_1->unk_9e4 + 0xc)) * (57)) + 0x800) >> 12));
                    param_1->unk_240 = 0;
                    k                = *(s32 *) (param_1->unk_9e4 + 0xc);
                    param_1->unk_244 = ((s32) ((((s64) k * (272)) + 0x800) >> 12));
                    param_1->unk_24c = 0xcd0;
                    param_1->unk_250 = param_1->unk_240;
                    param_1->unk_254 = (u32) param_1->unk_244;
                    param_1->unk_258 = param_1->unk_24c;
                    break;
                case 1:
                    param_1->unk_150 = 0x12;
                    r6               = ((s32) ((((s64) (*(s32 *) (param_1->unk_9e4 + 0xc)) * (109)) + 0x800) >> 12));
                    param_1->unk_240 = 0;
                    k                = *(s32 *) (param_1->unk_9e4 + 0xc);
                    param_1->unk_244 = ((s32) ((((s64) k * (544)) + 0x800) >> 12));
                    param_1->unk_24c = 0xcd0;
                    param_1->unk_250 = param_1->unk_240;
                    param_1->unk_254 = (u32) param_1->unk_244;
                    param_1->unk_258 = param_1->unk_24c;
                    break;
                case 2:
                    param_1->unk_150 = 0x13;
                    r6               = ((s32) ((((s64) (*(s32 *) (param_1->unk_9e4 + 0xc)) * (170)) + 0x800) >> 12));
                    param_1->unk_240 = 0;
                    k                = *(s32 *) (param_1->unk_9e4 + 0xc);
                    param_1->unk_244 = ((s32) ((((s64) k * (832)) + 0x800) >> 12));
                    param_1->unk_24c = 0xcd0;
                    param_1->unk_250 = param_1->unk_240;
                    param_1->unk_254 = (u32) param_1->unk_244;
                    param_1->unk_258 = param_1->unk_24c;
                    break;
                case 3:
                    param_1->unk_150 = 0x14;
                    r6               = ((s32) ((((s64) (*(s32 *) (param_1->unk_9e4 + 0xc)) * (205)) + 0x800) >> 12));
                    param_1->unk_240 = 0;
                    k                = *(s32 *) (param_1->unk_9e4 + 0xc);
                    param_1->unk_244 = ((s32) ((((s64) k * (1024)) + 0x800) >> 12));
                    param_1->unk_24c = 0xcd0;
                    param_1->unk_250 = param_1->unk_240;
                    param_1->unk_254 = (u32) param_1->unk_244;
                    param_1->unk_258 = param_1->unk_24c;
                    break;
                case 4:
                    param_1->unk_150 = 0x15;
                    r6               = ((s32) ((((s64) (*(s32 *) (param_1->unk_9e4 + 0xc)) * (280)) + 0x800) >> 12));
                    param_1->unk_240 = 0;
                    k                = *(s32 *) (param_1->unk_9e4 + 0xc);
                    param_1->unk_244 = ((s32) ((((s64) k * (1280)) + 0x800) >> 12));
                    param_1->unk_24c = 0xcd0;
                    param_1->unk_250 = param_1->unk_240;
                    param_1->unk_254 = (u32) param_1->unk_244;
                    param_1->unk_258 = param_1->unk_24c;
                    break;
                case 5:
                    param_1->unk_150 = 0x16;
                    r6               = ((s32) ((((s64) (*(s32 *) (param_1->unk_9e4 + 0xc)) * (435)) + 0x800) >> 12));
                    param_1->unk_240 = 0;
                    k                = *(s32 *) (param_1->unk_9e4 + 0xc);
                    param_1->unk_244 = ((s32) ((((s64) k * (1536)) + 0x800) >> 12));
                    param_1->unk_24c = 0xcd0;
                    param_1->unk_250 = param_1->unk_240;
                    param_1->unk_254 = (u32) param_1->unk_244;
                    param_1->unk_258 = param_1->unk_24c;
                    break;
            }
            param_1->unk_260 = param_1->unk_260 + (s32) ((((s64) f1 * r6) + 0x800) >> 12);
            param_1->unk_268 = param_1->unk_268 + (s32) ((((s64) f2 * r6) + 0x800) >> 12);
        } break;
    }
    if ((param_2 & 0x100) != 0) {
        Approach(param_1, local_30[0], 3);
    }
    return iVar5;
}
