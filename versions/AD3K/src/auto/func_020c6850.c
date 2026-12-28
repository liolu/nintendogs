/* compiler: 1.2/base */
/* func_02085098 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_020bede4(u8 *o, s32 v);
extern void *func_020869ec(u32 *a, s32 v);
extern u32 func_02073974(u32 a, u32 b);
extern void func_0209006c(u8 *o, s32 v, void *p);

extern void func_020c66ec(void);
extern void func_020c5980(void);
extern void func_020c684c(void);
extern void func_020c5924(void);
extern void func_020c5810(void);
extern void func_020c6bb8(void);
extern void func_020c6ba8(void);
extern void func_020c6b98(void);
extern void func_020c6b88(void);
extern void func_020c6b78(void);
extern void func_020c6b68(void);
extern void func_020c6b58(void);
extern void func_020c6b48(void);
extern void func_020c6b38(void);
extern void func_020c6b28(void);

void func_020c6850(Obj *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_020bede4((u8 *) param_1, 0x4e);
    param_1->unk_1f4 = (u32) func_020c66ec;
    param_1->unk_1f8 = (u32) func_020c5980;
    param_1->unk_1f0 = (u32) func_020c684c;
    param_1->unk_1fc = (u32) func_020c5924;
    param_1->unk_200 = (u32) func_020c5810;
    param_1->unk_124 = 0x19a;
    param_1->unk_a6  = 2;
    param_1->unk_214 = func_020869ec(param_2, 0x124);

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

    v = func_02073974(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02134af0);
    func_0209006c((u8 *) param_1, (s16) v, (void *) func_020c6bb8);
    v = func_02073974(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02134ae0);
    func_0209006c((u8 *) param_1, (s16) v, (void *) func_020c6ba8);
    v = func_02073974(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02134b10);
    func_0209006c((u8 *) param_1, (s16) v, (void *) func_020c6b98);
    v = func_02073974(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02134ac0);
    func_0209006c((u8 *) param_1, (s16) v, (void *) func_020c6b88);
    v = func_02073974(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02134ab0);
    func_0209006c((u8 *) param_1, (s16) v, (void *) func_020c6b78);
    v = func_02073974(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02134b00);
    func_0209006c((u8 *) param_1, (s16) v, (void *) func_020c6b68);
    v = func_02073974(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02134b20);
    func_0209006c((u8 *) param_1, (s16) v, (void *) func_020c6b58);
    v = func_02073974(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02134aa0);
    func_0209006c((u8 *) param_1, (s16) v, (void *) func_020c6b48);
    v = func_02073974(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02134ad0);
    func_0209006c((u8 *) param_1, (s16) v, (void *) func_020c6b38);
    v = func_02073974(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02134b30);
    func_0209006c((u8 *) param_1, (s16) v, (void *) func_020c6b28);
}
