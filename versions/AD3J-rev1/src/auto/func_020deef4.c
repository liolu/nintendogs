/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020f125c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x14];
    u32 unk_14;
    u32 unk_18;
    u32 unk_1c;
    u8 unk_20[0xc];
    u32 unk_2c;
    u8 unk_30[0x30];
    u8 unk_60;
    u8 unk_61[0x3];
    u32 unk_64;
    u32 unk_68;
} Unk1;

typedef struct {
    u8 unk_00[0xac];
    u32 unk_ac;
    u8 unk_b0[0x48];
    u32 unk_f8;
    u8 unk_fc[0x24];
    u32 unk_120;
    u32 unk_124;
    u32 unk_128;
    u32 unk_12c;
    u8 unk_130[0x38];
    u32 unk_168;
} Obj;
extern u8 data_021456c4[];
typedef struct {
    u32 w[3];
} T3;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020deef4(s32 param_1, u8 *param_2) {
    u8 *p3;
    s32 i;
    u8 *sw;
    p3                         = data_021456c4 + param_1 * 108;
    ((Obj *) param_2)->unk_f8  = ((Unk1 *) p3)->unk_1c;
    *(T3 *) (param_2 + 0xfc)   = *(T3 *) (p3 + 0x20);
    ((Obj *) param_2)->unk_120 = ((Unk1 *) p3)->unk_1c;
    sw                         = (u8 *) (param_2 + 352);
    i                          = 0;
    ((Obj *) param_2)->unk_128 = ((Unk1 *) p3)->unk_2c;
    ((Obj *) param_2)->unk_124 = ((Unk1 *) p3)->unk_14;
    ((Obj *) param_2)->unk_ac  = ((Unk1 *) p3)->unk_18;
    SwapByte(((Unk1 *) p3)->unk_60, sw);
    ((Obj *) param_2)->unk_12c = ((Unk1 *) p3)->unk_64;
    ((Obj *) param_2)->unk_168 = ((Unk1 *) p3)->unk_68;
    do {
        *(u32 *) (param_2 + i * 4 + 0x108) = *(u32 *) (p3 + i * 4 + 0x30);
        i                                  = (s16) (i + 1);
    } while (i < 6);
}
