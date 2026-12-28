/* compiler: 1.2/base */
/* func_020c5788 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x1c];
    u32 unk_1c;
    u8 unk_20[0x4];
    u32 unk_24;
    u32 unk_28;
    u32 unk_2c;
    u8 unk_30[0x76];
    u16 unk_a6;
    u8 unk_a8[0x7c];
    u32 unk_124;
    u8 unk_128[0xc8];
    u32 unk_1f0;
    u32 unk_1f4;
    u32 unk_1f8;
    u32 unk_1fc;
    u32 unk_200;
    u8 unk_204[0x10];
    void *unk_214;
} Obj;

extern void func_020bdd88(u8 *o, s32 v);
extern void *func_020038b8(u32 *a, s32 v);
extern u32 func_020788cc(u32 a, u32 b);
extern void func_0208f624(u8 *o, s32 v, void *p);

extern void func_020c5690(void);
extern void func_020c4924(void);
extern void func_020c57f0(void);
extern void func_020c48c8(void);
extern void func_020c47b4(void);
extern void func_020c5b5c(void);
extern void func_020c5b4c(void);
extern void func_020c5b3c(void);
extern void func_020c5b2c(void);
extern void func_020c5b1c(void);
extern void func_020c5b0c(void);
extern void func_020c5afc(void);
extern void func_020c5aec(void);
extern void func_020c5adc(void);
extern void func_020c5acc(void);

void func_020c57f4(Obj *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_020bdd88((u8 *) param_1, 0x4e);
    param_1->unk_1f4 = (u32) func_020c5690;
    param_1->unk_1f8 = (u32) func_020c4924;
    param_1->unk_1f0 = (u32) func_020c57f0;
    param_1->unk_1fc = (u32) func_020c48c8;
    param_1->unk_200 = (u32) func_020c47b4;
    param_1->unk_124 = 0x19a;
    param_1->unk_a6  = 2;
    param_1->unk_214 = func_020038b8(param_2, 0x124);

    p = (u32 *) param_1->unk_214;
    i = 0;
    do {
        p[0]    = 0;
        p[1]    = 0;
        p[2]    = i * -0x1000;
        p[0x21] = 0;
        p[0x22] = 0;
        p[0x23] = 0;
        p += 3;
        i = (s16) (i + 1);
    } while (i < 11);

    if ((u8 *) param_1 != 0) {
        param_1->unk_24 = 0x1000;
        param_1->unk_28 = 0x1000;
        param_1->unk_2c = 0x1000;
    }

    v = func_020788cc(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0213277c);
    func_0208f624((u8 *) param_1, (s16) v, (void *) func_020c5b5c);
    v = func_020788cc(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0213276c);
    func_0208f624((u8 *) param_1, (s16) v, (void *) func_020c5b4c);
    v = func_020788cc(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0213279c);
    func_0208f624((u8 *) param_1, (s16) v, (void *) func_020c5b3c);
    v = func_020788cc(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0213274c);
    func_0208f624((u8 *) param_1, (s16) v, (void *) func_020c5b2c);
    v = func_020788cc(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0213273c);
    func_0208f624((u8 *) param_1, (s16) v, (void *) func_020c5b1c);
    v = func_020788cc(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0213278c);
    func_0208f624((u8 *) param_1, (s16) v, (void *) func_020c5b0c);
    v = func_020788cc(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_021327ac);
    func_0208f624((u8 *) param_1, (s16) v, (void *) func_020c5afc);
    v = func_020788cc(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0213272c);
    func_0208f624((u8 *) param_1, (s16) v, (void *) func_020c5aec);
    v = func_020788cc(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_0213275c);
    func_0208f624((u8 *) param_1, (s16) v, (void *) func_020c5adc);
    v = func_020788cc(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_021327bc);
    func_0208f624((u8 *) param_1, (s16) v, (void *) func_020c5acc);
}
