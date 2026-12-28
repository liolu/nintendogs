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

extern void func_02104f8c(u8 *o, s32 v);
extern void *func_020038a8(u32 *a, s32 v);
extern u32 func_02077b18(u32 a, u32 b);
extern void func_0208cf84(u8 *o, s32 v, void *p);

extern void func_0210c894(void);
extern void func_0210bb28(void);
extern void func_0210c9f4(void);
extern void func_0210bacc(void);
extern void func_0210b9b8(void);
extern void func_0210cd60(void);
extern void func_0210cd50(void);
extern void func_0210cd40(void);
extern void func_0210cd30(void);
extern void func_0210cd20(void);
extern void func_0210cd10(void);
extern void func_0210cd00(void);
extern void func_0210ccf0(void);
extern void func_0210cce0(void);
extern void func_0210ccd0(void);

void func_0210c9f8(Obj *param_1, u32 *param_2) {
    s32 i;
    u32 *p;
    u32 v;

    func_02104f8c((u8 *) param_1, 0x4e);
    param_1->unk_1f4 = (u32) func_0210c894;
    param_1->unk_1f8 = (u32) func_0210bb28;
    param_1->unk_1f0 = (u32) func_0210c9f4;
    param_1->unk_1fc = (u32) func_0210bacc;
    param_1->unk_200 = (u32) func_0210b9b8;
    param_1->unk_124 = 0x19a;
    param_1->unk_a6  = 2;
    param_1->unk_214 = func_020038a8(param_2, 0x124);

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

    v = func_02077b18(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132b58);
    func_0208cf84((u8 *) param_1, (s16) v, (void *) func_0210cd60);
    v = func_02077b18(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132b48);
    func_0208cf84((u8 *) param_1, (s16) v, (void *) func_0210cd50);
    v = func_02077b18(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132b78);
    func_0208cf84((u8 *) param_1, (s16) v, (void *) func_0210cd40);
    v = func_02077b18(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132b28);
    func_0208cf84((u8 *) param_1, (s16) v, (void *) func_0210cd30);
    v = func_02077b18(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132b18);
    func_0208cf84((u8 *) param_1, (s16) v, (void *) func_0210cd20);
    v = func_02077b18(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132b68);
    func_0208cf84((u8 *) param_1, (s16) v, (void *) func_0210cd10);
    v = func_02077b18(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132b88);
    func_0208cf84((u8 *) param_1, (s16) v, (void *) func_0210cd00);
    v = func_02077b18(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132b08);
    func_0208cf84((u8 *) param_1, (s16) v, (void *) func_0210ccf0);
    v = func_02077b18(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132b38);
    func_0208cf84((u8 *) param_1, (s16) v, (void *) func_0210cce0);
    v = func_02077b18(*(u32 *) (param_1->unk_1c + 8) + 0x40, (u32) data_02132b98);
    func_0208cf84((u8 *) param_1, (s16) v, (void *) func_0210ccd0);
}
