#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    u8 unk_08[0x8];
    s32 unk_10;
    u8 unk_14[0x4];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;
s32 func_021054b0(void);
s32 func_01ffdb08(s32 arg0);
void func_02006a20(s32 *a, s32 *b);
void func_01ff832c(s32 a, s32 *b, s32 *c, s32 d);
s32 func_02028120(s32 arg0);
s32 func_020672f4(s32 a, s32 b);
s32 func_02067ad4(s32 a, s32 b);
void func_02110e94(Obj *dst, s32 *src, s32 arg2, s32 arg3) {
    s32 v[3];
    s32 w[3];
    s32 v2[3];
    s32 w2[3];
    s32 g1;
    s32 g2;
    s32 g3;
    s32 g4;
    s32 g5;
    s32 g6;
    s32 a;
    s32 t;
    s32 res;

    res  = func_021054b0();
    a    = func_01ffdb08(arg3);
    g1   = data_02149388;
    v[0] = -src[0];
    v[1] = 0;
    v[2] = -src[2];
    func_02006a20(v, v);
    w[0] = src[0];
    w[1] = 0;
    w[2] = src[2];
    func_01ff832c(g1, v, w, (s32) dst);
    t           = func_02028120(a);
    g2          = data_02149384;
    g3          = data_02149380;
    dst->unk_04 = g3 + (s32) (((s64) g2 * t + 0x800) >> 12);
    g4          = data_0214937c;
    v2[0]       = -src[0];
    v2[1]       = 0;
    v2[2]       = -src[2];
    func_02006a20(v2, v2);
    w2[0] = src[0];
    w2[1] = 0;
    w2[2] = src[2];
    func_01ff832c(g4, v2, w2, (s32) dst + 0xC);
    g5          = data_02149378;
    dst->unk_10 = g5;
    dst->unk_18 = 0;
    dst->unk_1c = 0x1000;
    dst->unk_20 = 0;
    t           = func_02028120(a);
    t           = (t * 2) / 2;
    g6          = data_02149374;
    dst->unk_24 =
        (s32) (((s64) func_02067ad4(func_020672f4((s32) (((s64) t * g6 + 0x800) >> 12), arg2), res) * 0x1680000 + 0x80000) >>
               20);
}
