/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e5e70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c;
    s32 unk_10;
} Msg;

typedef struct {
    u8 pad_0[0x240];
    s32 unk_240;
    u8 pad_244[0x10];
    Msg unk_254;
} Port;

typedef struct {
    u8 pad_0[0xc4];
    Port unk_c4;
    u8 pad_32c[0x814];
    s32 unk_b40;
    u8 pad_b44[0xf444];
    u8 unk_ff88;
    s32 unk_ff8c;
} Obj;

extern Obj *data_02154940;
void func_020e49a0(u32 v);
void func_020e11d8(void);
u32 func_020e4e70(void);
void func_020e4d5c(u32 v);

static inline void SetMsg(u8 a, s32 b) {
    data_02154940->unk_ff88 = a;
    data_02154940->unk_ff8c = b;
}

void func_020e5e70(void) {
    Port *s = &data_02154940->unk_c4;
    Msg *m  = &s->unk_254;

    if (s->unk_240 == 0) {
        return;
    }
    SetMsg(m->unk_0c, m->unk_10);
    switch (m->unk_08) {
        case 0:
            func_020e49a0(27);
            data_02154940->unk_b40 = 10;
            break;
        case 1:
            func_020e49a0(31);
            data_02154940->unk_b40 = 15;
            func_020e11d8();
            break;
        case 2:
            func_020e49a0(37);
            data_02154940->unk_b40 = 20;
            if (func_020e4e70() < 4) {
                func_020e4d5c(2);
            } else {
                func_020e4d5c(3);
            }
            break;
    }
}
