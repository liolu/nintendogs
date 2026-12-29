/* compiler: 1.2/base */
/* func_ov906_02161484 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef volatile s32 vs32;
typedef volatile s8 vs8;
typedef u8 *volatile vpu8;
typedef struct {
    u32 w[3];
} T12;

extern u8 data_0214a66c[];
extern u8 data_0214a674[];
extern u8 data_0214a670[];
extern u8 data_021554c8[];
extern s32 func_02015d64(s32 a, s32 b);
extern void func_0209924c(s32 *a, s32 *b, s32 *c);
extern u32 func_02013804(s32 *a, s32 *b);
extern u32 func_ov005_0215cbb8(u32 a, u32 b);
extern s32 func_020cdbf8(u32 a, s32 *b, u32 c);
extern u32 func_0203f8d4(u8 *p, u32 n);
extern void func_0203f78c(u8 *p, u32 n);

void func_ov005_0215bee0(u8 *param_1, s32 *param_2, s32 param_3, s32 param_4) {
    s32 iVar11;
    s32 iVar5;
    s32 iVar10;
    s32 sum;
    u32 t2;
    s32 blk[3];
    s32 nine;
    s32 one;
    s32 zA;
    s32 zB;
    s32 zC;
    s32 zD;

    iVar11 = 0;
    if (*(s16 *) (*(u8 **) (*(u8 **) data_0214a66c + 0x20) + 0x26) <= 0) {
        return;
    }
    one  = 1;
    zD   = 0;
    zC   = 0;
    zB   = 0;
    zA   = 0;
    nine = 9;
    do {
        iVar5 = func_02015d64(nine, iVar11);
        if (iVar5 != 0) {
            func_0209924c((s32 *) (iVar5 + 8), (s32 *) (param_1 + 0x2a0), blk);
            if (func_02013804((s32 *) (param_1 + 0x1a4), blk) != 0) {
                sum =
                    ((s32) (((s64) (blk[0]) * (blk[0]) + 0x800) >> 12)) + ((s32) (((s64) (blk[2]) * (blk[2]) + 0x800) >> 12));
                t2     = *(u32 *) data_0214a670;
                iVar10 = func_020cdbf8(t2, (s32 *) (iVar5 + 8), func_ov005_0215cbb8(*(u32 *) (iVar5 + 0x30), one));
                if (iVar10 != 0) {
                    if ((*(u16 *) (*(u8 **) data_021554c8 + 0x84) & 2) != 0) {
                        iVar10 = (s16) * (s32 *) (iVar5 + 0x20);
                        if (((s8) param_1[0x89] > iVar10) && (*(s32 *) (iVar5 + 0x24) >= 0)) {
                            iVar10 = (s16) * (s32 *) (iVar5 + 0x24);
                        }
                        if (*(vs8 *) (param_1 + 0x89) == iVar10) {
                            *(s32 *) (*(u8 **) data_0214a674 + iVar11 * 4 + 0xa0) += 0x1f40000;
                            {
                                s32 *pq      = (s32 *) *(vpu8 *) data_0214a674;
                                pq[0x94 / 4] = zA;
                            }
                        } else {
                            *(s32 *) (*(u8 **) data_0214a674 + iVar11 * 4 + 0xa0) += 0xfa0000;
                            {
                                s32 *pq      = (s32 *) *(vpu8 *) data_0214a674;
                                pq[0x94 / 4] = zB;
                            }
                        }
                    } else {
                        iVar10 = (s16) * (s32 *) (iVar5 + 0x20);
                        if (((s8) param_1[0x89] > iVar10) && (*(s32 *) (iVar5 + 0x24) >= 0)) {
                            iVar10 = (s16) * (s32 *) (iVar5 + 0x24);
                        }
                        if (*(vs8 *) (param_1 + 0x89) == iVar10) {
                            *(s32 *) (*(u8 **) data_0214a674 + iVar11 * 4 + 0xa0) += 0x3e8000;
                            {
                                s32 *pq      = (s32 *) *(vpu8 *) data_0214a674;
                                pq[0x94 / 4] = zC;
                            }
                        } else {
                            *(s32 *) (*(u8 **) data_0214a674 + iVar11 * 4 + 0xa0) += 0x1f4000;
                            {
                                s32 *pq      = (s32 *) *(vpu8 *) data_0214a674;
                                pq[0x94 / 4] = zD;
                            }
                        }
                    }
                }
                sum = sum - *(s32 *) (*(u8 **) data_0214a674 + iVar11 * 4 + 0xa0);
                if (sum < *param_2) {
                    if (param_3 == 0 || func_0203f8d4(param_1, (u32) (s16) (iVar11 + 0x2d)) != 0) {
                        *param_2 = sum;
                        func_0203f78c(param_1, (u32) (s16) (iVar11 + 0x2d));
                    }
                    if (param_4 != 0) {
                        *(T12 *) (param_1 + 0x3d8) = *(T12 *) (iVar5 + 8);
                    }
                }
            }
        }
        iVar11 = (s16) (iVar11 + 1);
    } while (iVar11 < *(s16 *) (*(u8 **) (*(u8 **) data_0214a66c + 0x20) + 0x26));
}
