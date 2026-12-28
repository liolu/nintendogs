/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_020e19c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213f2e4;
extern u32 data_0215416c;
extern u8 *data_02154140;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

extern u32 data_0215415c;
extern u32 data_02154168;
extern s8 *data_02154148;
extern s16 data_02154144[];
extern u8 data_02154170[];
extern u32 data_02154164;
extern u32 data_0213f2e0;

void func_020bd588(void);
void func_020bd65c(u32 a);
void func_020bd5e4(void);
void func_020bf57c(u32 a);
void func_020bdb90(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_020bd720(s16 *a, u32 b);
u64 _u32_div_f(u32 a, u32 b);
void func_020bd8f0(s16 *a, u8 *b, u32 c, s16 *d);

typedef struct {
    s16 v;
    s8 s;
    u8 pad;
} Ent;

void func_020bf314(u8 *param_1, u8 *param_2, u32 param_3, u32 param_4) {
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

    func_020bd588();
    t = (s32) (param_4 * 8000);
    func_020bd65c((u32) ((t + (s32) ((u32) (t >> 7) >> 24)) >> 8));
    func_020bd5e4();
    x       = param_3 * data_0213f2e4;
    param_3 = x / 127u;
    if (param_2 == 0) {
        return;
    }
    pcVar12 = (s8 *) (param_1 + 0xc);
    pbVar11 = param_2 + 0xc;
    func_020bf57c((u32) param_2);
    uVar9         = param_3 & 0xfffffffeu;
    data_02154168 = 1;
    data_0215416c = uVar9;
    data_02154148 = pcVar12 + uVar9;
    data_02154164 = 0u;
    if (data_0215415c == 0) {
        data_0215415c = 1;
        func_020bdb90((u32) param_2, (u32) param_1, 0, data_0213f2e4, 0);
    }
    data_02154144[0]            = *(s16 *) pbVar11;
    *((u8 *) data_02154144 + 2) = (((Obj *) pbVar11)->unk_02);
    func_020bd720(data_02154144, (u32) * (s8 *) pcVar12);
    *(s16 *) pbVar11 = data_02154144[0];
    pbVar11[2]       = ((Unk1 *) data_02154144)->unk_02;
    pbVar11          = pbVar11 + 4;
    m0               = data_0213f2e4 / 40u;
    idx              = (u32) _u32_div_f(uVar9, m0);
    uVar13           = idx * m0;
    data_02154144[0] = *(u16 *) (data_02154170 + idx * 4);
    data_02154144[1] = *(u16 *) (data_02154170 + idx * 4 + 2);
    pbVar11          = pbVar11 + (uVar13 >> 1);
    if (uVar13 < uVar9) {
        do {
            m = data_0213f2e4 / 40u;
            q = _u32_div_f(uVar13, m);
            if ((u32) (q >> 32) == 0) {
                idx = (u32) _u32_div_f(uVar13, m);
                if (!(data_02154144[0] == *(s16 *) (data_02154170 + idx * 4) &&
                      ((Unk1 *) data_02154144)->unk_02 == *(s8 *) (data_02154170 + idx * 4 + 2))) {
                    ((Ent *) data_02154170)[idx] = *(Ent *) data_02154144;
                }
            }
            sStack[0] = (s16) (pcVar12[uVar13] << 8);
            sStack[1] = (s16) (pcVar12[uVar13 + 1] << 8);
            uVar13    = uVar13 + 2;
            func_020bd8f0(sStack, pbVar11, 2, data_02154144);
            pbVar11 = pbVar11 + 1;
        } while (uVar13 < uVar9);
    }
    data_02154140 = pbVar11;
    data_0213f2e0 = 40;
}
