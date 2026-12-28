#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
    u8 unk_14[0x4];
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
} Obj;
extern s32 func_01ffdb08(s32 arg0);
extern void func_020c8e4c(s32 arg0, void *arg1);
extern void func_02027668(s32 arg0, void *arg1);
extern void func_02027690(s32 arg0, void *arg1);
extern s32 func_02028130(s32 arg0);
extern void func_01ff832c(s32 arg0, void *arg1, void *arg2, void *arg3);
extern s32 func_020678b4(void *arg0, void *arg1);
extern void func_02067898(s32 arg0, s32 arg1);
extern s32 func_0206824c(void);
void func_020c92a0(Obj *dst, s32 arg1) {
    u8 tmp[12];
    s32 idx;
    s32 g;
    s32 h;
    s32 m;
    s32 r;
    s32 v;
    s32 x;

    idx         = func_01ffdb08(arg1);
    g           = (s32) data_02142be4;
    h           = (s32) data_02142be8;
    dst->unk_00 = 0;
    dst->unk_04 = h;
    dst->unk_08 = g;
    func_020c8e4c(idx, (u8 *) dst + 0xC);
    func_02027668(idx, (u8 *) dst + 0xC);
    func_02027690(idx, tmp);
    m           = (s32) data_02142bdc;
    r           = func_02028130(idx);
    dst->unk_10 = (s32) (((s64) r * m + 0x800) >> 12);
    m           = (s32) data_02142bd8;
    r           = func_02028130(idx);
    func_01ff832c((s32) (((s64) r * m + 0x800) >> 12), tmp, (u8 *) dst + 0xC, (u8 *) dst + 0xC);
    dst->unk_18 = 0;
    dst->unk_1c = 0x1000;
    dst->unk_20 = 0;
    m           = (s32) data_02142be0;
    r           = func_02028130(idx);
    v           = func_020678b4((u8 *) dst + 0xC, (u8 *) dst);
    func_02067898((s32) (((s64) r * m + 0x800) >> 12), v);
    x           = func_0206824c();
    dst->unk_24 = (s32) (((s64) x * 0x1680000 + 0x80000) >> 20);
}
