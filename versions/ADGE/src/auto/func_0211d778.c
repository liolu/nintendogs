/* compiler: 1.2/base */
/* func_020b42c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u16 unk_02;
    u8 unk_04[0x260c];
    s16 unk_2610;
    s16 unk_2612;
    u8 unk_2614[0x4edc];
    s16 unk_74f0;
} Obj;

extern u32 data_02154228;

void func_0206cbc4(u32 a, u8 *b, u32 c);
void func_020d054c(u8 *p);
void func_020d04c0(u8 *p, s32 a);
void func_020cf9d8(u8 *p, s32 a, s32 b);
void func_020cf870(u8 *p, s32 a, s32 b);
void func_020cf170(u8 *p);
s32 func_020d049c(s32 a);
void func_020cdee8(u8 *p, s32 a);
void func_0206cbdc(u32 a, u8 *b, u32 c);
void func_02080df4(u8 *p);

void func_0211d778(u8 *param_1, s16 param_2, Unk1 *param_3) {
    vu16 s0;
    vu16 s2;
    vu16 s4;
    s32 i;
    vu16 s6;
    u8 *q;
    u8 *r8;
    u32 t0, t1;

    s0 = 0;
    func_0206cbc4(s0, param_1, 0x74f8);
    *(u16 *) param_1       = 0;
    ((Obj *) param_1)->unk_02 = 0;
    func_020d054c(param_1 + 4);
    s2 = 0;
    func_0206cbc4(s2, 2144 + param_1, 0x18b0);
    s4 = 0;
    func_0206cbc4(s4, param_1 + 0x2110, 0x500);
    ((Obj *) param_1)->unk_2610 = -1;
    ((Obj *) param_1)->unk_2612 = -1;
    s6                          = 0;
    func_0206cbc4(s6, param_1 + 0x2614, 0xa4);
    ((Obj *) param_1)->unk_74f0 = -1;
    func_020d04c0(4 + param_1, param_2);
    i  = 0;
    q  = param_1 + 2144;
    r8 = param_1 + 0x2110;
    do {
        func_020cf9d8(q, param_2, i);
        func_020cf870(r8, param_2, i);
        i = (s16) (1 + i);
        q += 316;
        r8 += 64;
    } while (20 > i);
    if ((u8 *) param_3 != 0) {
        t0                          = *(vu16 *) (u8 *) param_3;
        t1                          = param_3->unk_02;
        ((Obj *) param_1)->unk_2610 = t0;
        ((Obj *) param_1)->unk_2612 = t1;
    } else {
        ((Obj *) param_1)->unk_2610 = -1;
        ((Obj *) param_1)->unk_2612 = -1;
    }
    func_020cf170(param_1 + 0x2614);
    i = 0;
    q = 0x267c + param_1;
    do {
        func_020cdee8(q, func_020d049c(i));
        i = (s16) (i + 1);
        q = q + 20;
    } while (i < 3);
    func_0206cbdc(data_02154228, param_1 + 0x26b8, 0x4e38);
    *(u16 *) ((u32) param_1 + 0x74f0) = 0;
    func_02080df4(0x74f2 + param_1);
}
