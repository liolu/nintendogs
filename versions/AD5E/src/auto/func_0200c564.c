/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0200c574 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x91];
    s8 unk_91;
    s8 unk_92;
} Obj;
typedef struct {
    u32 w[3];
} Tri;
static inline u8 SwapByte(u32 v, u8 *p) {
    u32 old;
    *(u8 *) (p) = (u8) (v);
    return (u8) old;
}
void func_0200c564(u8 *param_1, u32 *param_2) {
    u32 s;
    u32 idx;
    s8 i;
    u8 *dst;
    u8 *ptr      = ((u8 *) data_0214daa4);
    s            = *(u32 *) ptr * 0x10dcd + 1;
    *(u32 *) ptr = s;
    idx          = (((u32) (u16) s) * 100) >> 16;
    idx          = (u16) idx;
    switch (idx) {
        case 0:
            if (((Obj *) param_1)->unk_91 == 0 && ((Obj *) param_1)->unk_92 == 0) {
                SwapByte(2, param_1 + 0x91);
            }
            break;
        case 1:
            if (((Obj *) param_1)->unk_91 == 0 && ((Obj *) param_1)->unk_92 == 0) {
                SwapByte(2, param_1 + 0x92);
            }
            break;
        case 2:
        case 3:
            if (((Obj *) param_1)->unk_91 != 0) {
                SwapByte(0, param_1 + 0x91);
            }
            break;
        case 4:
        case 5:
            if (((Obj *) param_1)->unk_92 != 0) {
                SwapByte(0, param_1 + 0x92);
            }
            break;
        default:
            break;
    }
    dst = param_1;
    i   = 0;
    do {
        if (*(s8 *) (param_1 + i + 0x91) == 2) {
            *(Tri *) (dst + 1008) = *(Tri *) param_2;
        }
        i   = i + 1;
        dst = dst + 12;
    } while (i < 2);
}
