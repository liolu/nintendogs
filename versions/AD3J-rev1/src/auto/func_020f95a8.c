/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e150c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021558d4;
extern u32 data_02147400;
extern s32 data_021558c8;
extern u8 *data_021558a8;
extern u32 data_021558bc;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

typedef struct {
    s16 pred;
    s16 step;
} Enc;

extern s32 data_021558d0;
extern Enc data_021558ac;
extern Enc data_021558d8[];
extern u8 *data_021558b0;
extern s32 data_021558cc;
extern s32 data_021558b8;
extern s32 data_021558b4;
extern u32 data_021473fc;

extern s16 *func_020f7aac(void);
extern void func_020f7cd4(void);
extern void func_020f7da8(u32 a);
extern void func_020f7d30(void);
extern void func_020f803c(s16 *a, u8 *b, s32 c, Enc *d);
extern void func_020f98e8(void);
extern void func_020f82dc(s32 a, s32 b, u32 c, u32 d, u32 e);

void func_020f95a8(void) {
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

    if (data_021558d0 != 0) {
        psVar7        = func_020f7aac();
        uVar11        = data_021558d4;
        uVar15        = data_02147400;
        n             = uVar15 - uVar11;
        data_021558c8 = 1;
        uVar8         = psVar7[0];
        if (n > uVar8) {
            n = uVar8;
        } else {
            data_021558d0 = 0;
        }
        uVar17 = 0;
        uVar8  = 0xfffffffe & n;
        if (uVar8 != 0) {
            local_34 = uVar17;
            do {
                iVar16 = local_34;
                do {
                    x = data_021558d4 + uVar17;
                    y = data_02147400 / 40u;
                    if (x % y == 0) {
                        idx = x / y;
                        if (data_021558ac.pred != data_021558d8[idx].pred ||
                            ((Obj *) &data_021558ac)->unk_02 != ((s8 *) &data_021558d8[idx])[2]) {
                            data_021558d8[idx] = data_021558ac;
                        }
                    }
                    sv      = (psVar7 + uVar17)[3];
                    uVar17  = uVar17 + 1;
                    iVar13  = (sv * 0x96) / 100;
                    pcVar10 = data_021558b0;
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
                    data_021558b0   = data_021558b0 + 1;
                    iVar16          = 1 + iVar16;
                    *pcVar10        = (val >> 8);
                } while (iVar16 < 2);
                pbVar12       = data_021558a8;
                data_021558a8 = pbVar12 + 1;
                func_020f803c(asStack, pbVar12, 2, &data_021558ac);
            } while (uVar8 > uVar17);
        }
        data_021558d4 = uVar8 + data_021558d4;
        iVar14        = data_021558cc;
        if (1 == iVar14) {
            func_020f98e8();
        } else if (data_021558d4 == data_02147400) {
            func_020f7cd4();
            func_020f7da8(8000);
            func_020f7d30();
            data_021558d0 = 0;
        }
    }
    if (data_021473fc >= 40) {
        return;
    }
    if (data_021558b8 == 0) {
        return;
    }
    uVar11 = data_02147400 / 40u;
    func_020f82dc(data_021558b8, data_021558b4, data_021473fc * uVar11, (data_021473fc + 1) * uVar11, data_021558bc);
    data_021473fc = data_021473fc + 1;
    data_021558bc += data_02147400 / 40u;
}
