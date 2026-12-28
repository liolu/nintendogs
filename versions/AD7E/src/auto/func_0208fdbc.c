/* compiler: 1.2/base -pragma "avoid_byte strb" -pragma "opt_common_subs off" */
/* func_020e4e58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0213efd4;
extern u32 data_02156fcc;
extern u8 *data_02156fa0;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Obj;

extern u32 data_02156fbc;
extern u32 data_02156fc8;
extern s8 *data_02156fa8;
extern s16 data_02156fa4[];
extern u8 data_02156fd0[];
extern u32 data_02156fc4;
extern u32 data_0213efd0;

void func_0208e030(void);
void func_0208e104(u32 a);
void func_0208e08c(void);
void func_02090024(u32 a);
void func_0208e638(u32 a, u32 b, u32 c, u32 d, u32 e);
void func_0208e1c8(s16 *a, u32 b);
u64 _u32_div_f(u32 a, u32 b);
void func_0208e398(s16 *a, u8 *b, u32 c, s16 *d);

typedef struct {
    s16 v;
    s8 s;
    u8 pad;
} Ent;

void func_0208fdbc(u8 *param_1, u8 *param_2, u32 param_3, u32 param_4) {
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

    func_0208e030();
    t = (s32) (param_4 * 8000);
    func_0208e104((u32) ((t + (s32) ((u32) (t >> 7) >> 24)) >> 8));
    func_0208e08c();
    x       = param_3 * data_0213efd4;
    param_3 = x / 127u;
    if (param_2 == 0) {
        return;
    }
    pcVar12 = (s8 *) (param_1 + 0xc);
    pbVar11 = param_2 + 0xc;
    func_02090024((u32) param_2);
    uVar9         = param_3 & 0xfffffffeu;
    data_02156fc8 = 1;
    data_02156fcc = uVar9;
    data_02156fa8 = pcVar12 + uVar9;
    data_02156fc4 = 0u;
    if (data_02156fbc == 0) {
        data_02156fbc = 1;
        func_0208e638((u32) param_2, (u32) param_1, 0, data_0213efd4, 0);
    }
    data_02156fa4[0]            = *(s16 *) pbVar11;
    *((u8 *) data_02156fa4 + 2) = (((Obj *) pbVar11)->unk_02);
    func_0208e1c8(data_02156fa4, (u32) * (s8 *) pcVar12);
    *(s16 *) pbVar11 = data_02156fa4[0];
    pbVar11[2]       = ((Unk1 *) data_02156fa4)->unk_02;
    pbVar11          = pbVar11 + 4;
    m0               = data_0213efd4 / 40u;
    idx              = (u32) _u32_div_f(uVar9, m0);
    uVar13           = idx * m0;
    data_02156fa4[0] = *(u16 *) (data_02156fd0 + idx * 4);
    data_02156fa4[1] = *(u16 *) (data_02156fd0 + idx * 4 + 2);
    pbVar11          = pbVar11 + (uVar13 >> 1);
    if (uVar13 < uVar9) {
        do {
            m = data_0213efd4 / 40u;
            q = _u32_div_f(uVar13, m);
            if ((u32) (q >> 32) == 0) {
                idx = (u32) _u32_div_f(uVar13, m);
                if (!(data_02156fa4[0] == *(s16 *) (data_02156fd0 + idx * 4) &&
                      ((Unk1 *) data_02156fa4)->unk_02 == *(s8 *) (data_02156fd0 + idx * 4 + 2))) {
                    ((Ent *) data_02156fd0)[idx] = *(Ent *) data_02156fa4;
                }
            }
            sStack[0] = (s16) (pcVar12[uVar13] << 8);
            sStack[1] = (s16) (pcVar12[uVar13 + 1] << 8);
            uVar13    = uVar13 + 2;
            func_0208e398(sStack, pbVar11, 2, data_02156fa4);
            pbVar11 = pbVar11 + 1;
        } while (uVar13 < uVar9);
    }
    data_02156fa0 = pbVar11;
    data_0213efd0 = 40;
}
