/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "ctx.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Sub;
typedef struct {
    u8 unk_00[4];
    u8 unk_04[0x28];
    u8 unk_2c[0x28];
    u8 unk_54[0x28];
    u8 unk_7c[0x28];
    u16 unk_a4;
    u16 unk_a6;
    u16 unk_a8;
    u8 unk_aa[0x144 - 0xaa];
    Sub unk_144;
} Obj;

extern void func_020f309c(s32 a, u16 b, s32 c);
extern void func_020ddf68(u8 *a, s32 b);

void func_020ebe74(Obj *p) {
    s32 i, j, k, l, m;
    Sub *s = &p->unk_144;

    for (i = 0; i < 10; i++) {
        func_020f309c(0, i, 0);
    }
    for (j = 0; j < 10; j++) {
        func_020f309c(0, j + 10, 0);
    }
    for (k = 0; k < 3; k++) {
        func_020f309c(0, k + 26, 1);
        func_020f309c(0, k + 29, 1);
        func_020f309c(0, k + 20, 0);
    }
    for (l = 0; l < 4; l++) {
        func_020f309c(0, l + 32, 1);
    }
    func_020ddf68(p->unk_04, s->unk_04);
    if (s->unk_00 == 3 || s->unk_00 == 0) {
        for (m = 0; m < 2; m++) {
            func_020f309c(0, m + 23, 0);
        }
        func_020f309c(0, 25, 0);
    } else {
        func_020f309c(0, 25, 1);
    }
    switch (s->unk_00) {
        case 1:
            func_020f309c(0, 22, 1);
            break;
        case 2:
            func_020f309c(0, 21, 1);
            break;
        case 3:
            func_020f309c(0, 20, 1);
            break;
    }
    if (s->unk_08 > 0) {
        s->unk_08--;
        if (s->unk_08 == 0) {
            s->unk_00 = 0;
        }
    }
    func_020ddf68(p->unk_2c, p->unk_a4);
    func_020ddf68(p->unk_54, p->unk_a6);
    func_020ddf68(p->unk_7c, p->unk_a8);
}
