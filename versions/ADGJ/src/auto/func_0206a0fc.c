/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e150c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214aee8;
extern u32 data_0213a29c;
extern s32 data_0214aedc;
extern u8 *data_0214aebc;
extern u32 data_0214aed0;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

typedef struct {
    s16 pred;
    s16 step;
} Enc;

extern s32 data_0214aee4;
extern Enc data_0214aec0;
extern Enc data_0214aeec[];
extern u8 *data_0214aec4;
extern s32 data_0214aee0;
extern s32 data_0214aecc;
extern s32 data_0214aec8;
extern u32 data_0213a298;

extern s16 *func_02068600(void);
extern void func_02068828(void);
extern void func_020688fc(u32 a);
extern void func_02068884(void);
extern void func_02068b90(s16 *a, u8 *b, s32 c, Enc *d);
extern void func_0206a43c(void);
extern void func_02068e30(s32 a, s32 b, u32 c, u32 d, u32 e);

void func_0206a0fc(void) {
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

    if (data_0214aee4 != 0) {
        psVar7        = func_02068600();
        uVar11        = data_0214aee8;
        uVar15        = data_0213a29c;
        n             = uVar15 - uVar11;
        data_0214aedc = 1;
        uVar8         = psVar7[0];
        if (n > uVar8) {
            n = uVar8;
        } else {
            data_0214aee4 = 0;
        }
        uVar17 = 0;
        uVar8  = 0xfffffffe & n;
        if (uVar8 != 0) {
            local_34 = uVar17;
            do {
                iVar16 = local_34;
                do {
                    x = data_0214aee8 + uVar17;
                    y = data_0213a29c / 40u;
                    if (x % y == 0) {
                        idx = x / y;
                        if (data_0214aec0.pred != data_0214aeec[idx].pred ||
                            ((Obj *) &data_0214aec0)->unk_02 != ((s8 *) &data_0214aeec[idx])[2]) {
                            data_0214aeec[idx] = data_0214aec0;
                        }
                    }
                    sv      = (psVar7 + uVar17)[3];
                    uVar17  = uVar17 + 1;
                    iVar13  = (sv * 0x96) / 100;
                    pcVar10 = data_0214aec4;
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
                    data_0214aec4   = data_0214aec4 + 1;
                    iVar16          = 1 + iVar16;
                    *pcVar10        = (val >> 8);
                } while (iVar16 < 2);
                pbVar12       = data_0214aebc;
                data_0214aebc = pbVar12 + 1;
                func_02068b90(asStack, pbVar12, 2, &data_0214aec0);
            } while (uVar8 > uVar17);
        }
        data_0214aee8 = uVar8 + data_0214aee8;
        iVar14        = data_0214aee0;
        if (1 == iVar14) {
            func_0206a43c();
        } else if (data_0214aee8 == data_0213a29c) {
            func_02068828();
            func_020688fc(8000);
            func_02068884();
            data_0214aee4 = 0;
        }
    }
    if (data_0213a298 >= 40) {
        return;
    }
    if (data_0214aecc == 0) {
        return;
    }
    uVar11 = data_0213a29c / 40u;
    func_02068e30(data_0214aecc, data_0214aec8, data_0213a298 * uVar11, (data_0213a298 + 1) * uVar11, data_0214aed0);
    data_0213a298 = data_0213a298 + 1;
    data_0214aed0 += data_0213a29c / 40u;
}
