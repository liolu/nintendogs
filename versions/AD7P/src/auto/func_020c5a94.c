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

extern void func_020be028(u8 *o, s32 v);
extern void *func_02003928(u32 *a, s32 v);
extern u32 func_02078914(u32 a, u32 b);
extern void func_0208f7c0(u8 *o, s32 v, void *p);

extern void func_020c5930(void);
extern void func_020c4bc4(void);
extern void func_020c5a90(void);
extern void func_020c4b68(void);
extern void func_020c4a54(void);
extern void func_020c5dfc(void);
extern void func_020c5dec(void);
extern void func_020c5ddc(void);
extern void func_020c5dcc(void);
extern void func_020c5dbc(void);
extern void func_020c5dac(void);
extern void func_020c5d9c(void);
extern void func_020c5d8c(void);
extern void func_020c5d7c(void);
extern void func_020c5d6c(void);

void func_020c5a94(Obj *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_020be028((u8 *) param_1, 0x4e);
    param_1->unk_1f4 = (u32) func_020c5930;
    param_1->unk_1f8 = (u32) func_020c4bc4;
    param_1->unk_1f0 = (u32) func_020c5a90;
    param_1->unk_1fc = (u32) func_020c4b68;
    param_1->unk_200 = (u32) func_020c4a54;
    param_1->unk_124 = 0x19a;
    param_1->unk_a6  = 2;
    param_1->unk_214 = func_02003928(param_2, 0x124);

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

    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133024);
    func_0208f7c0((u8 *) param_1, (s16) v, (void *) func_020c5dfc);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133014);
    func_0208f7c0((u8 *) param_1, (s16) v, (void *) func_020c5dec);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133044);
    func_0208f7c0((u8 *) param_1, (s16) v, (void *) func_020c5ddc);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132ff4);
    func_0208f7c0((u8 *) param_1, (s16) v, (void *) func_020c5dcc);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132fe4);
    func_0208f7c0((u8 *) param_1, (s16) v, (void *) func_020c5dbc);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133034);
    func_0208f7c0((u8 *) param_1, (s16) v, (void *) func_020c5dac);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133054);
    func_0208f7c0((u8 *) param_1, (s16) v, (void *) func_020c5d9c);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132fd4);
    func_0208f7c0((u8 *) param_1, (s16) v, (void *) func_020c5d8c);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133004);
    func_0208f7c0((u8 *) param_1, (s16) v, (void *) func_020c5d7c);
    v = func_02078914(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02133064);
    func_0208f7c0((u8 *) param_1, (s16) v, (void *) func_020c5d6c);
}
