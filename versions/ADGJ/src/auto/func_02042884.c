/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02042ba4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 data_0213796c[];

typedef struct {
    u8 unk_00[0xe8];
    u16 unk_ea;
    u8 unk_ec[0xa0];
    s32 unk_18c;
    u8 unk_190[0x4];
    s32 unk_194;
    u8 unk_198[0x108];
    s32 unk_2a0;
    u8 unk_2a4[0x4];
    s32 unk_2a8;
} Obj;

u32 func_02042884(u8 *param_1, s32 *param_2, u8 param_3) {
    u32 v;
    u32 five;
    u32 t;
    s16 s;
    u8 *g;
    s32 d0;
    s32 d1;

    d0         = param_2[0] - ((Obj *) param_1)->unk_2a0;
    d1         = param_2[2] - ((Obj *) param_1)->unk_2a8;
    s          = (s16) ((s32) (((s64) d0 * ((Obj *) param_1)->unk_18c + 0x800) >> 12) +
                   (s32) (((s64) d1 * ((Obj *) param_1)->unk_194 + 0x800) >> 12) >=
               0);
    t          = data_0213796c[(s8) param_1[0xa6]];
    g          = (u8 *) data_0214a674;
    v          = *(u32 *) g * 0x10dcd;
    v          = v + 1;
    five       = (u16) (((u32) (u16) v * 5) >> 16) + 5;
    *(u32 *) g = v;
    switch (five - t) {
        case 0:
            ((Obj *) param_1)->unk_ea = 0x259;
            param_1[138]              = param_3;
            return 1;
        case 1:
            ((Obj *) param_1)->unk_ea = s + 0x25a;
            param_1[138]              = param_3;
            return 1;
        default:
            ((Obj *) param_1)->unk_ea = s + 0x25c;
            param_1[138]              = param_3;
            return 1;
    }
}
