/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e150c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215b554;
extern u32 data_02145240;
extern s32 data_0215b548;
extern u8 *data_0215b528;
extern u32 data_0215b53c;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

typedef struct {
    s16 pred;
    s16 step;
} Enc;

extern s32 data_0215b550;
extern Enc data_0215b52c;
extern Enc data_0215b558[];
extern u8 *data_0215b530;
extern s32 data_0215b54c;
extern s32 data_0215b538;
extern s32 data_0215b534;
extern u32 data_0214523c;

extern s16 *func_020dfcfc(void);
extern void func_020dff24(void);
extern void func_020dfff8(u32 a);
extern void func_020dff80(void);
extern void func_020e028c(s16 *a, u8 *b, s32 c, Enc *d);
extern void func_020e1b38(void);
extern void func_020e052c(s32 a, s32 b, u32 c, u32 d, u32 e);

void func_020e17f8(void) {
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

    if (data_0215b550 != 0) {
        psVar7        = func_020dfcfc();
        uVar11        = data_0215b554;
        uVar15        = data_02145240;
        n             = uVar15 - uVar11;
        data_0215b548 = 1;
        uVar8         = psVar7[0];
        if (n > uVar8) {
            n = uVar8;
        } else {
            data_0215b550 = 0;
        }
        uVar17 = 0;
        uVar8  = 0xfffffffe & n;
        if (uVar8 != 0) {
            local_34 = uVar17;
            do {
                iVar16 = local_34;
                do {
                    x = data_0215b554 + uVar17;
                    y = data_02145240 / 40u;
                    if (x % y == 0) {
                        idx = x / y;
                        if (data_0215b52c.pred != data_0215b558[idx].pred ||
                            ((Obj *) &data_0215b52c)->unk_02 != ((s8 *) &data_0215b558[idx])[2]) {
                            data_0215b558[idx] = data_0215b52c;
                        }
                    }
                    sv      = (psVar7 + uVar17)[3];
                    uVar17  = uVar17 + 1;
                    iVar13  = (sv * 0x96) / 100;
                    pcVar10 = data_0215b530;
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
                    data_0215b530   = data_0215b530 + 1;
                    iVar16          = 1 + iVar16;
                    *pcVar10        = (val >> 8);
                } while (iVar16 < 2);
                pbVar12       = data_0215b528;
                data_0215b528 = pbVar12 + 1;
                func_020e028c(asStack, pbVar12, 2, &data_0215b52c);
            } while (uVar8 > uVar17);
        }
        data_0215b554 = uVar8 + data_0215b554;
        iVar14        = data_0215b54c;
        if (1 == iVar14) {
            func_020e1b38();
        } else if (data_0215b554 == data_02145240) {
            func_020dff24();
            func_020dfff8(8000);
            func_020dff80();
            data_0215b550 = 0;
        }
    }
    if (data_0214523c >= 40) {
        return;
    }
    if (data_0215b538 == 0) {
        return;
    }
    uVar11 = data_02145240 / 40u;
    func_020e052c(data_0215b538, data_0215b534, data_0214523c * uVar11, (data_0214523c + 1) * uVar11, data_0215b53c);
    data_0214523c = data_0214523c + 1;
    data_0215b53c += data_02145240 / 40u;
}
