/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e150c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154e6c;
extern u32 data_0213d1cc;
extern s32 data_02154e60;
extern u8 *data_02154e40;
extern u32 data_02154e54;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

typedef struct {
    s16 pred;
    s16 step;
} Enc;

extern s32 data_02154e68;
extern Enc data_02154e44;
extern Enc data_02154e70[];
extern u8 *data_02154e48;
extern s32 data_02154e64;
extern s32 data_02154e50;
extern s32 data_02154e4c;
extern u32 data_0213d1c8;

extern s16 *func_02097328(void);
extern void func_02097550(void);
extern void func_02097624(u32 a);
extern void func_020975ac(void);
extern void func_020978b8(s16 *a, u8 *b, s32 c, Enc *d);
extern void func_02099164(void);
extern void func_02097b58(s32 a, s32 b, u32 c, u32 d, u32 e);

void func_02098e24(void) {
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

    if (data_02154e68 != 0) {
        psVar7        = func_02097328();
        uVar11        = data_02154e6c;
        uVar15        = data_0213d1cc;
        n             = uVar15 - uVar11;
        data_02154e60 = 1;
        uVar8         = psVar7[0];
        if (n > uVar8) {
            n = uVar8;
        } else {
            data_02154e68 = 0;
        }
        uVar17 = 0;
        uVar8  = 0xfffffffe & n;
        if (uVar8 != 0) {
            local_34 = uVar17;
            do {
                iVar16 = local_34;
                do {
                    x = data_02154e6c + uVar17;
                    y = data_0213d1cc / 40u;
                    if (x % y == 0) {
                        idx = x / y;
                        if (data_02154e44.pred != data_02154e70[idx].pred ||
                            ((Obj *) &data_02154e44)->unk_02 != ((s8 *) &data_02154e70[idx])[2]) {
                            data_02154e70[idx] = data_02154e44;
                        }
                    }
                    sv      = (psVar7 + uVar17)[3];
                    uVar17  = uVar17 + 1;
                    iVar13  = (sv * 0x96) / 100;
                    pcVar10 = data_02154e48;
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
                    data_02154e48   = data_02154e48 + 1;
                    iVar16          = 1 + iVar16;
                    *pcVar10        = (val >> 8);
                } while (iVar16 < 2);
                pbVar12       = data_02154e40;
                data_02154e40 = pbVar12 + 1;
                func_020978b8(asStack, pbVar12, 2, &data_02154e44);
            } while (uVar8 > uVar17);
        }
        data_02154e6c = uVar8 + data_02154e6c;
        iVar14        = data_02154e64;
        if (1 == iVar14) {
            func_02099164();
        } else if (data_02154e6c == data_0213d1cc) {
            func_02097550();
            func_02097624(8000);
            func_020975ac();
            data_02154e68 = 0;
        }
    }
    if (data_0213d1c8 >= 40) {
        return;
    }
    if (data_02154e50 == 0) {
        return;
    }
    uVar11 = data_0213d1cc / 40u;
    func_02097b58(data_02154e50, data_02154e4c, data_0213d1c8 * uVar11, (data_0213d1c8 + 1) * uVar11, data_02154e54);
    data_0213d1c8 = data_0213d1c8 + 1;
    data_02154e54 += data_0213d1cc / 40u;
}
