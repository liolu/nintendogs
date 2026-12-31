/* compiler: 1.2/base */
/* func_020e5000 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
} Sub;

typedef struct {
    u8 pad_0[0xa8];
    s32 unk_a8;
    u8 pad_ac[0xc];
    s32 unk_b8;
    u8 pad_bc[0xa74];
    Sub unk_b30;
    u8 pad_b38[0x8];
    s32 unk_b40;
} Obj;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    s32 unk_0c;
    s32 unk_10;
    s16 unk_14;
    s32 unk_18;
    s32 unk_1c;
    s32 unk_20;
} Unk2;

typedef struct {
    s32 unk_00;
    u8 pad_4[0x15c];
    Unk2 unk_160;
} Work;

extern Obj *data_02154940;
extern Work *data_02154a94;
void func_020e71d0(s32 v);
void func_020e6c24(s32 v);
void func_020e1288(void);
s32 func_020d9e14(s32 a, s32 b, s32 c, s32 d);

void func_020e5000(s32 arg0, s32 arg1) {
    Obj *p;
    Sub *r;
    Unk2 *s;

    if (data_02154940->unk_a8 == 6 && data_02154a94->unk_00 != 9) {
        func_020e71d0(9);
    }
    data_02154940->unk_b40 = 0xe;
    func_020e71d0(9);
    p = data_02154940;
    if (p->unk_b8 == 2) {
        p->unk_b30.unk_00 = 2;
        r                 = &p->unk_b30;
        if (r->unk_00 != 4) {
            r->unk_04 = r->unk_00;
        }
    }
    func_020e1288();
    s         = &data_02154a94->unk_160;
    s->unk_04 = arg0;
    s->unk_18 = arg1;
    s->unk_1c = func_020d9e14(0, 0, 0x1af6, 0);
    s->unk_20 = 1;
}
