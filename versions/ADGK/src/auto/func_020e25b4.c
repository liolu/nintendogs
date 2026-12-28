/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02108c5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215e474;
extern u32 data_02146cdc;
extern s32 data_0215e468;
extern u8 *data_0215e448;
extern u32 data_0215e45c;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

typedef struct {
    s16 pred;
    s16 step;
} Enc;

extern s32 data_0215e470;
extern Enc data_0215e44c;
extern Enc data_0215e478[];
extern u8 *data_0215e450;
extern s32 data_0215e46c;
extern s32 data_0215e458;
extern s32 data_0215e454;
extern u32 data_02146cd8;

extern s16 *func_020e0ab8(void);
extern void func_020e0ce0(void);
extern void func_020e0db4(u32 a);
extern void func_020e0d3c(void);
extern void func_020e1048(s16 *a, u8 *b, s32 c, Enc *d);
extern void func_020e28f4(void);
extern void func_020e12e8(s32 a, s32 b, u32 c, u32 d, u32 e);

void func_020e25b4(void) {
    s16 *psVar7;
    u32 uVar8;
    s16 asStack[2];
    u32 local_34;
    int uVar17;
    int iVar16;
    u32 x;
    u32 y;
    u32 n;
    int iVar9;
    s32 uVar11;
    u32 idx;
    s32 uVar15;
    int iVar13;
    s16 sv;
    s32 val;
    u8 *pcVar10;
    u8 *pbVar12;
    u32 iVar14;

    if (data_0215e470 != 0) {
        psVar7        = func_020e0ab8();
        uVar11        = data_0215e474;
        uVar15        = data_02146cdc;
        n             = uVar15 - uVar11;
        data_0215e468 = 1;
        uVar8         = psVar7[0];
        if (n > uVar8) {
            n = uVar8;
        } else {
            data_0215e470 = 0;
        }
        uVar17 = 0;
        uVar8  = 0xfffffffe & n;
        if (uVar8 != 0) {
            local_34 = uVar17;
            do {
                iVar16 = local_34;
                do {
                    x = data_0215e474 + uVar17;
                    y = data_02146cdc / 40u;
                    if (x % y == 0) {
                        idx = x / y;
                        if (data_0215e44c.pred != data_0215e478[idx].pred ||
                            ((Obj *) &data_0215e44c)->unk_02 != ((s8 *) &data_0215e478[idx])[2]) {
                            data_0215e478[idx] = data_0215e44c;
                        }
                    }
                    sv      = (psVar7 + uVar17)[3];
                    uVar17  = uVar17 + 1;
                    iVar13  = (sv * 0x96) / 100;
                    pcVar10 = data_0215e450;
                    iVar13  = iVar13 + (s8) *pcVar10 * 0x40;
                    if (iVar13 > 0x7ff0) {
                        iVar9 = 0x7ff0;
                    } else if (iVar13 < -0x7ff0) {
                        iVar9 = -0x7ff0;
                    } else {
                        iVar9 = iVar13;
                    }
                    asStack[iVar16] = iVar9;
                    val             = asStack[iVar16];
                    data_0215e450   = data_0215e450 + 1;
                    iVar16          = 1 + iVar16;
                    *pcVar10        = (val >> 8);
                } while (iVar16 < 2);
                pbVar12       = data_0215e448;
                data_0215e448 = pbVar12 + 1;
                func_020e1048(asStack, pbVar12, 2, &data_0215e44c);
            } while (uVar8 > uVar17);
        }
        data_0215e474 = uVar8 + data_0215e474;
        iVar14        = data_0215e46c;
        if (1 == iVar14) {
            func_020e28f4();
        } else if (data_0215e474 == data_02146cdc) {
            func_020e0ce0();
            func_020e0db4(8000);
            func_020e0d3c();
            data_0215e470 = 0;
        }
    }
    if (data_02146cd8 >= 40) {
        return;
    }
    if (data_0215e458 == 0) {
        return;
    }
    uVar11 = data_02146cdc / 40u;
    func_020e12e8(data_0215e458, data_0215e454, data_02146cd8 * uVar11, (data_02146cd8 + 1) * uVar11, data_0215e45c);
    data_02146cd8 = data_02146cd8 + 1;
    data_0215e45c += data_02146cdc / 40u;
}
