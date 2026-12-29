/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204c21c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xe8];
    u16 unk_ea;
    u8 unk_ec[0x8];
    u16 unk_f2;
    u8 unk_f4[0x4];
    s16 unk_f8;
    u8 unk_fa[0x2a];
    u16 unk_116;
    u16 unk_118;
} Unk3;

typedef struct {
    u8 unk_00[0x40];
    u32 unk_40;
} Unk2;

typedef struct {
    u8 unk_00[0x26];
    s16 unk_26;
    u8 unk_28[0x6];
    s16 unk_2e;
} Unk1;

typedef struct {
    u8 unk_00[0xe];
    s8 unk_09;
} Obj;

u32 func_0204befc(s32 param_1) {
    u32 flag;
    u8 *v;
    u8 *iv;
    v = ((u8 *) data_0214a674);
    if (((Obj *) v)->unk_09 == -1) {
        flag = 0;
        if (((Unk1 *) data_021554c8)->unk_26 == 2 && ((Unk1 *) data_021554c8)->unk_2e == 1) {
            flag = 1;
        }
        if (flag != 0) {
            if (param_1 < 0 || param_1 >= 3) {
                iv = NULL;
            } else {
                iv = *(u8 **) (v + param_1 * 4 + 0x50);
            }
            if (iv != 0) {
                v[14]                                     = (u8) param_1;
                ((Unk2 *) ((u8 *) data_0214a674))->unk_40 = 0;
                ((Unk3 *) iv)->unk_ea                     = 0x477;
                iv[0xc6]                                  = 0;
                ((Unk3 *) iv)->unk_f2                     = 0;
                iv[0xc7]                                  = 0;
                ((Unk3 *) iv)->unk_116                    = 0;
                iv[0xc5]                                  = 0;
                ((Unk3 *) iv)->unk_f8                     = -1;
                ((Unk3 *) iv)->unk_118                    = 0;
                return 1;
            }
        }
    }
    return 0;
}
