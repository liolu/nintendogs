/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    u16 unk_00;
    u8 unk_02;
    u8 unk_03;
    u8 pad_4[0x10];
} Item;

typedef struct {
    u8 pad_0[0x68];
    Item unk_68[3];
} Unk1;

typedef struct {
    s32 unk_00;
    u8 pad_4[0x10];
    s32 unk_14;
    u8 pad_18[0x900];
    s16 unk_918;
} Obj;

extern u8 data_0212fee8[];
extern u8 data_0212fedc[];
extern u8 data_0212fee0[][2];

extern Unk1 *func_020c8230(s32 a);
extern void func_020b8b0c(s32 a, s32 b, s32 c);
extern void func_020b8dbc(s32 a, s32 b, s32 c, s32 d);

void func_020e7dd0(Obj *p) {
    Unk1 *q;
    s32 i;
    s32 n;

    q = func_020c8230(p->unk_918);
    for (i = 0; i < 22; i++) {
        if (p->unk_00 != 0 && p->unk_00 != 4) {
            func_020b8b0c(2, data_0212fee8[i], 1);
            func_020b8dbc(2, data_0212fee8[i], (p->unk_14 << 4) >> 16, 0);
        } else {
            func_020b8b0c(2, data_0212fee8[i], 0);
        }
    }
    n = 0;
    for (i = 0; i < 3; i++) {
        u8 a, b;
        func_020b8b0c(2, data_0212fedc[i], 0);
        a = data_0212fee0[i][0];
        func_020b8b0c(2, a, 0);
        b = data_0212fee0[i][1];
        func_020b8b0c(2, b, 0);
        func_020b8dbc(2, a, (p->unk_14 << 4) >> 16, 0);
        func_020b8dbc(2, b, (p->unk_14 << 4) >> 16, 0);
    }
    if (p->unk_00 == 0 || p->unk_00 == 4) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (q->unk_68[i].unk_00 != 0xffff) {
            func_020b8b0c(2, data_0212fedc[n], 1);
            func_020b8dbc(2, data_0212fedc[n], (p->unk_14 << 4) >> 16, 0);
            if (q->unk_68[i].unk_03 == 0) {
                func_020b8b0c(2, data_0212fee0[n][0], 1);
                func_020b8b0c(2, data_0212fee0[n][1], 0);
            } else {
                func_020b8b0c(2, data_0212fee0[n][0], 0);
                func_020b8b0c(2, data_0212fee0[n][1], 1);
            }
            n++;
        }
    }
}
