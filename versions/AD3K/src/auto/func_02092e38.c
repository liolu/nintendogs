/* compiler: 1.2/base */
#include "m2c.h"

u64 func_0207c164(void);

typedef struct {
    s32 unk_00;
    u16 unk_04;
    u16 unk_06;
} Unk_020cce14_Entry;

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
    u16 unk_1c;
    u16 unk_1e;
    s32 unk_20;
    s32 unk_24;
    s32 unk_28;
    s32 unk_2c;
    s32 unk_30;
    u16 unk_34;
    u16 unk_36;
    s32 unk_38[2];
    u32 unk_40;
    u16 unk_44;
    u16 unk_46;
    s16 unk_48;
    u16 unk_4a;
    s32 unk_4c[3];
    u16 unk_58;
    u16 unk_5a[0x100];
    u16 unk_25a;
    Unk_020cce14_Entry unk_25c[0x20];
    s32 unk_35c;
    s32 unk_360;
    u16 unk_364;
    u16 unk_366;
} Unk_020cce14;

void func_02092e38(Unk_020cce14 *p) {
    u32 j;
    s32 k;
    s32 n;
    s32 i;
    Unk_020cce14_Entry *e;

    p->unk_00 = 0;
    p->unk_02 = 0;
    p->unk_04 = 5;
    p->unk_06 = p->unk_04;
    p->unk_08 = 0;
    p->unk_0a = 0;
    p->unk_0c = 0x1E;
    p->unk_0e = 0;
    p->unk_10 = 0;
    p->unk_12 = 0;
    p->unk_14 = 1;
    p->unk_16 = 0;
    p->unk_18 = 0;
    p->unk_1a = 1;
    p->unk_1c = 0x64;
    p->unk_20 = -1;
    p->unk_24 = 0;
    p->unk_28 = 0;
    p->unk_2c = 0;
    p->unk_30 = 0;
    p->unk_34 = 0;
    for (j = 0; j < 2; j++) {
        p->unk_38[j] = 0;
    }
    p->unk_40 = (s32) func_0207c164();
    p->unk_44 = 0;
    p->unk_46 = 0;
    p->unk_48 = -1;
    for (k = 0; k < 3; k++) {
        p->unk_4c[k] = -1;
    }
    p->unk_58 = 0;
    for (i = 0; i < 0x100; i++) {
        p->unk_5a[i] = 0;
    }
    e = p->unk_25c;
    for (n = 0; n < 0x20; n++, e++) {
        e->unk_00 = 0;
        e->unk_04 = 0;
        e->unk_06 = 0;
    }
    p->unk_35c = 0;
    p->unk_360 = 0;
    p->unk_364 = 0;
    p->unk_366 = 0;
}
