/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

u64 func_020b0bd0(void);

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u16 unk_06;
} Unk_020c76d4_Entry;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s16 unk_04;
    s16 unk_06;
    u16 unk_08;
    u16 unk_0a;
    u16 unk_0c;
    u16 unk_0e;
    u16 unk_10;
    u16 unk_12;
    u16 unk_14;
    u16 unk_16;
    u16 unk_18;
    u16 unk_1a;
    s32 unk_1c;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    u16 unk_30;
    u8 pad_32[0x2];
    s32 unk_34[2];
    u32 unk_3c;
    u16 unk_40;
    u16 unk_42;
    s16 unk_44;
    u16 unk_46;
    s32 unk_48[3];
    u16 unk_54;
    u16 unk_56[0x80];
    u8 pad_156[2];
    Unk_020c76d4_Entry unk_25c[0x20];
    s32 unk_258;
} Unk_020c76d4;

void func_021015dc(Unk_020c76d4 *p) {
    u32 j;
    s32 k;
    s32 n;
    s32 i;
    Unk_020c76d4_Entry *e;

    p->unk_00 = 0;
    p->unk_02 = 0;
    p->unk_04 = 5;
    p->unk_06 = p->unk_04;
    p->unk_08 = 0;
    p->unk_0a = 0;
    p->unk_0c = 0x1E;
    p->unk_0e = 0;
    p->unk_10 = 0;
    p->unk_12 = 1;
    p->unk_14 = 0;
    p->unk_16 = 0;
    p->unk_18 = 1;
    p->unk_1a = 0x64;
    p->unk_1c = -1;
    p->unk_20 = 0;
    p->unk_24 = 0;
    p->unk_28 = 0;
    p->unk_2c = 0;
    p->unk_30 = 0;
    for (j = 0; j < 2; j++) {
        p->unk_34[j] = 0;
    }
    p->unk_3c = (s32) func_020b0bd0();
    p->unk_40 = 0;
    p->unk_42 = 0;
    p->unk_44 = -1;
    for (k = 0; k < 3; k++) {
        p->unk_48[k] = -1;
    }
    p->unk_54 = 0;
    for (i = 0; i < 0x80; i++) {
        p->unk_56[i] = 0;
    }
    e = p->unk_25c;
    for (n = 0; n < 0x20; n++, e++) {
        e->unk_00 = 0;
        e->unk_04 = 0;
        e->unk_06 = 0;
    }
    p->unk_258 = 0;
}
