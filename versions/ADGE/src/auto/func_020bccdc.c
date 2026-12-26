/* compiler: 1.2/base */
/* func_020d30d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 unk_00;
    s32 unk_04;
    u32 unk_08;
} Unk1;

typedef struct {
    u8 unk_00[0x4];
    u8 *unk_04;
    u8 *unk_08;
    u8 *unk_0c;
} Obj;

extern void func_02068270(u8 *a, u8 *b, u8 *c);

static inline u32 FX(s32 a, s32 b) {
    s64 v = (s64) a * (s64) b + 0x800;
    return (u32) (v >> 12);
}

void func_020bccdc(s32 *param_1, u32 param_2, s32 param_3) {
    s32 i;
    u32 off;
    u8 *a2;
    s32 p2;

    i = 0;
    if (param_1[0] <= 0) {
        return;
    }
    p2  = (s32) param_2;
    off = 0;
    do {
        if (((s32 *) (((Obj *) param_1)->unk_0c))[i] != 1) {
            a2                = ((Obj *) param_1)->unk_08 + off;
            ((Unk1 *) a2)->unk_00 = FX((s32) ((Unk1 *) a2)->unk_00, p2);
            ((Unk1 *) a2)->unk_04 = FX(((Unk1 *) a2)->unk_04, p2);
            ((Unk1 *) a2)->unk_08 = FX((s32) ((Unk1 *) a2)->unk_08, p2);
            a2                = ((Obj *) param_1)->unk_08 + off;
            ((Unk1 *) a2)->unk_04 = ((Unk1 *) a2)->unk_04 - param_3;
            func_02068270(((Obj *) param_1)->unk_04 + off, ((Obj *) param_1)->unk_08 + off,
                          ((Obj *) param_1)->unk_04 + off);
        }
        i   = i + 1;
        off = off + 12;
    } while (i < param_1[0]);
}
