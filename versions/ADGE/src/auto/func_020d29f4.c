/* compiler: 1.2/base */
/* func_02096d38 from https://github.com/chasmlol/nintendogs-decomp, adapted */
#include "ctx.h"

void func_020d29f4(u8 *rec, u32 len, s32 p3, s32 extra3) {
    u32 n;
    s32 sum;
    u8 *rec_c1;
    u32 i;
    u32 i_2;
    s32 p3_c1;
    u8 *e;
    u32 n_2;

    e            = rec + len - 8;
    *(u32 *) rec = 0;
    p3_c1        = p3;
    sum          = 0;
    if (p3_c1 == 0) {
        goto ELSE;
    }
    *(u32 *) e = 0x444f473f;
    rec_c1     = rec;
    n          = len - 4;
    i          = 0;
    if (n != 0) {
        do {
            sum = (u16) (sum + rec_c1[i]);
            i   = i + 1;
        } while (i < n);
    }
    *(u16 *) (e + 4) = sum;
    return;
ELSE:
    *(u32 *) e = 0x544f5458;
    i_2        = 0;
    n_2        = len - 4;
    if (n_2 != 0) {
        do {
            sum = (u16) (sum + rec_c1[i_2]);
            i_2 = i_2 + 1;
        } while (i_2 < n_2);
    }
    *(u16 *) (e + 4) = sum ^ 0xffff;
}
