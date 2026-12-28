/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0208e8b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    s16 unk_02;
    s16 unk_04;
    u8 unk_06[0x2];
    u32 unk_08;
    s32 unk_0c;
} Obj;

static inline u8 SwapR(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_0208e808(u8 *param_1) {
    s32 h2 = ((Obj *) param_1)->unk_02;
    s32 h4 = ((Obj *) param_1)->unk_04;
    s32 i1;
    s32 i2;
    s32 *pc;
    s32 cv;
    u8 old;

    param_1[1]                = 0;
    i1                        = h2 << 12;
    i2                        = h4 << 12;
    ((Obj *) param_1)->unk_0c = ((Obj *) param_1)->unk_0c + (s32) ((Obj *) param_1)->unk_08;
    pc                        = (s32 *) (param_1 + 12);
    switch (param_1[0]) {
        case 1:
            if (((Obj *) param_1)->unk_0c < i1) {
                ((Obj *) param_1)->unk_0c = i1;
                ((Obj *) param_1)->unk_08 = 0;
                param_1[1]                = param_1[1] | 1;
            }
            if (((Obj *) param_1)->unk_0c < i2) {
                return;
            }
            ((Obj *) param_1)->unk_0c = i2 - 1;
            ((Obj *) param_1)->unk_08 = 0;
            old                       = param_1[1];
            {
                SwapR(old | 1, (u8 *) (param_1 + 1));
                return;
            }
        case 0:
            if (((Obj *) param_1)->unk_0c < i1) {
                *pc        = *pc + i2;
                param_1[1] = param_1[1] | 2;
            }
            cv = ((Obj *) param_1)->unk_0c;
            if (cv < i2) {
                return;
            }
            ((Obj *) param_1)->unk_0c = cv - i2;
            old                       = param_1[1];
            {
                SwapR(old | 2, (u8 *) (param_1 + 1));
                return;
            }
        case 2:
            if (((Obj *) param_1)->unk_0c < i1) {
                ((Obj *) param_1)->unk_0c = i1;
                ((Obj *) param_1)->unk_08 = 0;
                param_1[1]                = param_1[1] | 1;
            }
            if (((Obj *) param_1)->unk_0c < i2) {
                return;
            }
            ((Obj *) param_1)->unk_0c = i1;
            ((Obj *) param_1)->unk_08 = 0;
            old                       = param_1[1];
            {
                SwapR(old | 1, (u8 *) (param_1 + 1));
                return;
            }
    }
}
