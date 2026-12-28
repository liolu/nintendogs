/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e150c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215416c;
extern u32 data_0213f2e4;
extern s32 data_02154160;
extern u8 *data_02154140;
extern u32 data_02154154;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

typedef struct {
    s16 pred;
    s16 step;
} Enc;

extern s32 data_02154168;
extern Enc data_02154144;
extern Enc data_02154170[];
extern u8 *data_02154148;
extern s32 data_02154164;
extern s32 data_02154150;
extern s32 data_0215414c;
extern u32 data_0213f2e0;

extern s16 *func_020bd360(void);
extern void func_020bd588(void);
extern void func_020bd65c(u32 a);
extern void func_020bd5e4(void);
extern void func_020bd8f0(s16 *a, u8 *b, s32 c, Enc *d);
extern void func_020bf19c(void);
extern void func_020bdb90(s32 a, s32 b, u32 c, u32 d, u32 e);

void func_020bee5c(void) {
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

    if (data_02154168 != 0) {
        psVar7        = func_020bd360();
        uVar11        = data_0215416c;
        uVar15        = data_0213f2e4;
        n             = uVar15 - uVar11;
        data_02154160 = 1;
        uVar8         = psVar7[0];
        if (n > uVar8) {
            n = uVar8;
        } else {
            data_02154168 = 0;
        }
        uVar17 = 0;
        uVar8  = 0xfffffffe & n;
        if (uVar8 != 0) {
            local_34 = uVar17;
            do {
                iVar16 = local_34;
                do {
                    x = data_0215416c + uVar17;
                    y = data_0213f2e4 / 40u;
                    if (x % y == 0) {
                        idx = x / y;
                        if (data_02154144.pred != data_02154170[idx].pred ||
                            ((Obj *) &data_02154144)->unk_02 != ((s8 *) &data_02154170[idx])[2]) {
                            data_02154170[idx] = data_02154144;
                        }
                    }
                    sv      = (psVar7 + uVar17)[3];
                    uVar17  = uVar17 + 1;
                    iVar13  = (sv * 0x96) / 100;
                    pcVar10 = data_02154148;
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
                    data_02154148   = data_02154148 + 1;
                    iVar16          = 1 + iVar16;
                    *pcVar10        = (val >> 8);
                } while (iVar16 < 2);
                pbVar12       = data_02154140;
                data_02154140 = pbVar12 + 1;
                func_020bd8f0(asStack, pbVar12, 2, &data_02154144);
            } while (uVar8 > uVar17);
        }
        data_0215416c = uVar8 + data_0215416c;
        iVar14        = data_02154164;
        if (1 == iVar14) {
            func_020bf19c();
        } else if (data_0215416c == data_0213f2e4) {
            func_020bd588();
            func_020bd65c(8000);
            func_020bd5e4();
            data_02154168 = 0;
        }
    }
    if (data_0213f2e0 >= 40) {
        return;
    }
    if (data_02154150 == 0) {
        return;
    }
    uVar11 = data_0213f2e4 / 40u;
    func_020bdb90(data_02154150, data_0215414c, data_0213f2e0 * uVar11, (data_0213f2e0 + 1) * uVar11, data_02154154);
    data_0213f2e0 = data_0213f2e0 + 1;
    data_02154154 += data_0213f2e4 / 40u;
}
