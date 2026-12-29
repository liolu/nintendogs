/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0200c574 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_0214b484;
typedef struct {
    u32 w[3];
} Tri;
static inline u8 SwapByte(u32 v, u8 *p) {
    u32 old;
    *(u8 *) (p) = (u8) (v);
    return (u8) old;
}
void func_0200c4c8(u8 *param_1, u32 *param_2) {
    u32 s;
    u32 idx;
    s8 i;
    u8 *dst;
    u8 *ptr      = data_0214b484;
    s            = *(u32 *) ptr * 0x10dcd + 1;
    *(u32 *) ptr = s;
    idx          = (((u32) (u16) s) * 100) >> 16;
    idx          = (u16) idx;
    switch (idx) {
        case 0:
            if (*(s8 *) (param_1 + 0xaa) == 0 && *(s8 *) (param_1 + 0xab) == 0) {
                SwapByte(2, param_1 + 0xaa);
            }
            break;
        case 1:
            if (*(s8 *) (param_1 + 0xaa) == 0 && *(s8 *) (param_1 + 0xab) == 0) {
                SwapByte(2, param_1 + 0xab);
            }
            break;
        case 2:
        case 3:
            if (*(s8 *) (param_1 + 0xaa) != 0) {
                SwapByte(0, param_1 + 0xaa);
            }
            break;
        case 4:
        case 5:
            if (*(s8 *) (param_1 + 0xab) != 0) {
                SwapByte(0, param_1 + 0xab);
            }
            break;
        default:
            break;
    }
    dst = param_1;
    i   = 0;
    do {
        if (*(s8 *) (param_1 + i + 0xaa) == 2) {
            *(Tri *) (dst + 0x414) = *(Tri *) param_2;
        }
        i   = i + 1;
        dst = dst + 12;
    } while (i < 2);
}
