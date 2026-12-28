/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e49a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02156fcc;
extern u32 data_0213efd4;
extern s32 data_02156fc0;
extern u8 *data_02156fa0;
extern u32 data_02156fb4;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

typedef struct {
    s16 pred;
    s16 step;
} Enc;

extern s32 data_02156fc8;
extern Enc data_02156fa4;
extern Enc data_02156fd0[];
extern u8 *data_02156fa8;
extern s32 data_02156fc4;
extern s32 data_02156fb0;
extern s32 data_02156fac;
extern u32 data_0213efd0;

extern s16 *func_0208de08(void);
extern void func_0208e030(void);
extern void func_0208e104(u32 a);
extern void func_0208e08c(void);
extern void func_0208e398(s16 *a, u8 *b, s32 c, Enc *d);
extern void func_0208fc44(void);
extern void func_0208e638(s32 a, s32 b, u32 c, u32 d, u32 e);

void func_0208f904(void) {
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

    if (data_02156fc8 != 0) {
        psVar7        = func_0208de08();
        uVar11        = data_02156fcc;
        uVar15        = data_0213efd4;
        n             = uVar15 - uVar11;
        data_02156fc0 = 1;
        uVar8         = psVar7[0];
        if (n > uVar8) {
            n = uVar8;
        } else {
            data_02156fc8 = 0;
        }
        uVar17 = 0;
        uVar8  = 0xfffffffe & n;
        if (uVar8 != 0) {
            local_34 = uVar17;
            do {
                iVar16 = local_34;
                do {
                    x = data_02156fcc + uVar17;
                    y = data_0213efd4 / 40u;
                    if (x % y == 0) {
                        idx = x / y;
                        if (data_02156fa4.pred != data_02156fd0[idx].pred ||
                            ((Obj *) &data_02156fa4)->unk_02 != ((s8 *) &data_02156fd0[idx])[2]) {
                            data_02156fd0[idx] = data_02156fa4;
                        }
                    }
                    sv      = (psVar7 + uVar17)[3];
                    uVar17  = uVar17 + 1;
                    iVar13  = (sv * 0x96) / 100;
                    pcVar10 = data_02156fa8;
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
                    data_02156fa8   = data_02156fa8 + 1;
                    iVar16          = 1 + iVar16;
                    *pcVar10        = (val >> 8);
                } while (iVar16 < 2);
                pbVar12       = data_02156fa0;
                data_02156fa0 = pbVar12 + 1;
                func_0208e398(asStack, pbVar12, 2, &data_02156fa4);
            } while (uVar8 > uVar17);
        }
        data_02156fcc = uVar8 + data_02156fcc;
        iVar14        = data_02156fc4;
        if (1 == iVar14) {
            func_0208fc44();
        } else if (data_02156fcc == data_0213efd4) {
            func_0208e030();
            func_0208e104(8000);
            func_0208e08c();
            data_02156fc8 = 0;
        }
    }
    if (data_0213efd0 >= 40) {
        return;
    }
    if (data_02156fb0 == 0) {
        return;
    }
    uVar11 = data_0213efd4 / 40u;
    func_0208e638(data_02156fb0, data_02156fac, data_0213efd0 * uVar11, (data_0213efd0 + 1) * uVar11, data_02156fb4);
    data_0213efd0 = data_0213efd0 + 1;
    data_02156fb4 += data_0213efd4 / 40u;
}
