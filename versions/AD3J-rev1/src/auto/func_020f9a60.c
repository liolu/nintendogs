/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_020e19c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02147400;
extern u32 data_021558d4;
extern u8 *data_021558a8;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

extern u32 data_021558c4;
extern u32 data_021558d0;
extern s8 *data_021558b0;
extern s16 data_021558ac[];
extern u8 data_021558d8[];
extern u32 data_021558cc;
extern u32 data_021473fc;

void func_020f7cd4(void);
void func_020f7da8(u32 a);
void func_020f7d30(void);
void func_020f9cc8(u32 a);
void func_020f82dc(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_020f7e6c(s16 *a, u32 b);
u64 _u32_div_f(u32 a, u32 b);
void func_020f803c(s16 *a, u8 *b, u32 c, s16 *d);

typedef struct {
    s16 v;
    s8 s;
    u8 pad;
} Ent;

void func_020f9a60(u8 *param_1, u8 *param_2, u32 param_3, u32 param_4) {
    u32 uVar13;
    s8 *pcVar12;
    u8 *pbVar11;
    u32 uVar9;
    u32 m;
    u32 m0;
    u32 idx;
    u64 q;
    u32 x;
    s32 t;
    s16 sStack[2];

    func_020f7cd4();
    t = (s32) (param_4 * 8000);
    func_020f7da8((u32) ((t + (s32) ((u32) (t >> 7) >> 24)) >> 8));
    func_020f7d30();
    x       = param_3 * data_02147400;
    param_3 = x / 127u;
    if (param_2 == 0) {
        return;
    }
    pcVar12 = (s8 *) (param_1 + 0xc);
    pbVar11 = param_2 + 0xc;
    func_020f9cc8((u32) param_2);
    uVar9         = param_3 & 0xfffffffeu;
    data_021558d0 = 1;
    data_021558d4 = uVar9;
    data_021558b0 = pcVar12 + uVar9;
    data_021558cc = 0u;
    if (data_021558c4 == 0) {
        data_021558c4 = 1;
        func_020f82dc((u32) param_2, (u32) param_1, 0, data_02147400, 0);
    }
    data_021558ac[0]            = *(s16 *) pbVar11;
    *((u8 *) data_021558ac + 2) = (((Obj *) pbVar11)->unk_02);
    func_020f7e6c(data_021558ac, (u32) * (s8 *) pcVar12);
    *(s16 *) pbVar11 = data_021558ac[0];
    pbVar11[2]       = ((Unk1 *) data_021558ac)->unk_02;
    pbVar11          = pbVar11 + 4;
    m0               = data_02147400 / 40u;
    idx              = (u32) _u32_div_f(uVar9, m0);
    uVar13           = idx * m0;
    data_021558ac[0] = *(u16 *) (data_021558d8 + idx * 4);
    data_021558ac[1] = *(u16 *) (data_021558d8 + idx * 4 + 2);
    pbVar11          = pbVar11 + (uVar13 >> 1);
    if (uVar13 < uVar9) {
        do {
            m = data_02147400 / 40u;
            q = _u32_div_f(uVar13, m);
            if ((u32) (q >> 32) == 0) {
                idx = (u32) _u32_div_f(uVar13, m);
                if (!(data_021558ac[0] == *(s16 *) (data_021558d8 + idx * 4) &&
                      ((Unk1 *) data_021558ac)->unk_02 == *(s8 *) (data_021558d8 + idx * 4 + 2))) {
                    ((Ent *) data_021558d8)[idx] = *(Ent *) data_021558ac;
                }
            }
            sStack[0] = (s16) (pcVar12[uVar13] << 8);
            sStack[1] = (s16) (pcVar12[uVar13 + 1] << 8);
            uVar13    = uVar13 + 2;
            func_020f803c(sStack, pbVar11, 2, data_021558ac);
            pbVar11 = pbVar11 + 1;
        } while (uVar13 < uVar9);
    }
    data_021558a8 = pbVar11;
    data_021473fc = 40;
}
