/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_021125c4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213d1cc;
extern u32 data_02154e6c;
extern u8 *data_02154e40;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

extern u32 data_02154e5c;
extern u32 data_02154e68;
extern s8 *data_02154e48;
extern s16 data_02154e44[];
extern u8 data_02154e70[];
extern u32 data_02154e64;
extern u32 data_0213d1c8;

void func_02097550(void);
void func_02097624(u32 a);
void func_020975ac(void);
void func_02099544(u32 a);
void func_02097b58(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_020976e8(s16 *a, u32 b);
u64 _u32_div_f(u32 a, u32 b);
void func_020978b8(s16 *a, u8 *b, u32 c, s16 *d);

typedef struct {
    s16 v;
    s8 s;
    u8 pad;
} Ent;

void func_020992dc(u8 *param_1, u8 *param_2, u32 param_3, u32 param_4) {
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

    func_02097550();
    t = (s32) (param_4 * 8000);
    func_02097624((u32) ((t + (s32) ((u32) (t >> 7) >> 24)) >> 8));
    func_020975ac();
    x       = param_3 * data_0213d1cc;
    param_3 = x / 127u;
    if (param_2 == 0) {
        return;
    }
    pcVar12 = (s8 *) (param_1 + 0xc);
    pbVar11 = param_2 + 0xc;
    func_02099544((u32) param_2);
    uVar9         = param_3 & 0xfffffffeu;
    data_02154e68 = 1;
    data_02154e6c = uVar9;
    data_02154e48 = pcVar12 + uVar9;
    data_02154e64 = 0u;
    if (data_02154e5c == 0) {
        data_02154e5c = 1;
        func_02097b58((u32) param_2, (u32) param_1, 0, data_0213d1cc, 0);
    }
    data_02154e44[0]            = *(s16 *) pbVar11;
    *((u8 *) data_02154e44 + 2) = (((Obj *) pbVar11)->unk_02);
    func_020976e8(data_02154e44, (u32) * (s8 *) pcVar12);
    *(s16 *) pbVar11 = data_02154e44[0];
    pbVar11[2]       = ((Unk1 *) data_02154e44)->unk_02;
    pbVar11          = pbVar11 + 4;
    m0               = data_0213d1cc / 40u;
    idx              = (u32) _u32_div_f(uVar9, m0);
    uVar13           = idx * m0;
    data_02154e44[0] = *(u16 *) (data_02154e70 + idx * 4);
    data_02154e44[1] = *(u16 *) (data_02154e70 + idx * 4 + 2);
    pbVar11          = pbVar11 + (uVar13 >> 1);
    if (uVar13 < uVar9) {
        do {
            m = data_0213d1cc / 40u;
            q = _u32_div_f(uVar13, m);
            if ((u32) (q >> 32) == 0) {
                idx = (u32) _u32_div_f(uVar13, m);
                if (!(data_02154e44[0] == *(s16 *) (data_02154e70 + idx * 4) &&
                      ((Unk1 *) data_02154e44)->unk_02 == *(s8 *) (data_02154e70 + idx * 4 + 2))) {
                    ((Ent *) data_02154e70)[idx] = *(Ent *) data_02154e44;
                }
            }
            sStack[0] = (s16) (pcVar12[uVar13] << 8);
            sStack[1] = (s16) (pcVar12[uVar13 + 1] << 8);
            uVar13    = uVar13 + 2;
            func_020978b8(sStack, pbVar11, 2, data_02154e44);
            pbVar11 = pbVar11 + 1;
        } while (uVar13 < uVar9);
    }
    data_02154e40 = pbVar11;
    data_0213d1c8 = 40;
}
