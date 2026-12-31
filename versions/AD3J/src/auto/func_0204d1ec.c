/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02043b98 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0x20];
    u8 *unk_20;
} Obj;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} V3;
typedef struct {
    u8 d[0x85c];
} AEnt;
typedef struct {
    u8 d[316];
} BEnt;
typedef struct {
    u8 d[64];
} CEnt;

typedef struct {
    u8 pad_0[0x4];
    u8 unk_04;
    u8 unk_05;
    u8 unk_06;
    u8 unk_07;
    u8 unk_08;
    u8 unk_09;
    s8 unk_0a;
    s8 unk_0b;
    s8 unk_0c;
    s8 unk_0d;
    s8 unk_0e;
    s8 unk_0f;
    u8 unk_10;
    s8 unk_11;
    s8 unk_12;
    s8 unk_13;
    u8 unk_14;
    u8 unk_15;
    u8 unk_16[3];
    u8 unk_19[3];
    s8 unk_1c[3];
    u8 unk_1f;
    s16 unk_20;
    u16 unk_22;
    u16 unk_24;
    u16 unk_26;
    u16 unk_28;
    u16 unk_2a;
    u16 unk_2c[6];
    u16 unk_38[3];
    u16 unk_3e;
    u32 unk_40;
    u32 unk_48[3];
    u32 unk_54[3];
    u32 unk_5c;
    u32 unk_60;
    u32 unk_64;
    u32 unk_68;
    s32 unk_6c;
    V3 v74;
    V3 v80;
    V3 v8c;
    u32 unk_94;
    u32 unk_98;
    u32 unk_9c;
    u32 unk_a0[64];
    AEnt a[3];
    BEnt b[3][20];
    CEnt c[3][20];
    V3 v73c8;
    V3 v73d4;
    u32 unk_73dc[9];
    u32 unk_7400;
    u32 unk_7404;
    u32 unk_7408[3];
    u32 unk_7414;
    u32 unk_7418;
    u32 unk_741c;
    u32 unk_7420;
} Game;

typedef struct {
    u8 pad_0[0x20];
    s32 unk_20;
    u8 pad_24[0x4];
    s32 unk_28;
} Res;

extern Game *data_0214a674;
extern u32 data_0214a670;
extern u32 data_0213759c;
extern u8 *data_0214a66c;
extern u16 *data_021554b0;

Res *func_02015d64(s32 a, s32 b);
void func_02104bb4(AEnt *p);
void func_0209dbd4(u16 a, void *p, u32 n);

static inline void VEC_Set(V3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void MI_CpuClear16(void *dest, u32 size) {
    vu16 v = 0;
    func_0209dbd4(v, dest, size);
}

void func_0204d1ec(void) {
    s8 i;
    s8 k;
    s8 j;
    s16 m;
    s16 n;
    Res *res;

    data_0214a670         = 0;
    data_0214a674->unk_10 = 0;
    data_0214a674->unk_11 = -1;
    data_0214a674->unk_12 = -1;
    for (i = 0; i < 3; i++) {
        data_0214a674->unk_16[i]   = 0;
        data_0214a674->unk_19[i]   = 0;
        data_0214a674->unk_48[i]   = 0;
        data_0214a674->unk_54[i]   = 0;
        data_0214a674->unk_7408[i] = 0;
        func_02104bb4(&data_0214a674->a[i]);
        for (k = 0; k < 20; k++) {
            MI_CpuClear16(&data_0214a674->b[i][k], sizeof(BEnt));
            MI_CpuClear16(&data_0214a674->c[i][k], sizeof(CEnt));
        }
    }
    data_0214a674->unk_741c = 0;
    data_0214a674->unk_5c   = 0;
    for (j = 0; j < 64; j++) {
        data_0214a674->unk_a0[j] = 0;
    }
    VEC_Set(&data_0214a674->v74, 0, 0, 0);
    VEC_Set(&data_0214a674->v80, 0, 0, 0);
    VEC_Set(&data_0214a674->v8c, 0, 0, 0);
    data_0214a674->unk_94 = 0;
    data_0214a674->unk_98 = 0;
    data_0214a674->unk_9c = 0;
    data_0214a674->unk_0b = -1;
    for (j = 0; j < 3; j++) {
        data_0214a674->unk_38[j] = 0;
    }
    for (j = 0; j < 3; j++) {
        data_0214a674->unk_1c[j] = -1;
    }
    data_0214a674->unk_13 = -1;
    data_0214a674->unk_60 = 0;
    data_0214a674->unk_64 = 0;
    data_0214a674->unk_68 = 0;
    data_0214a674->unk_6c = -4096;
    if (data_0213759c != 0) {
        data_0214a674->unk_26 = 180;
    } else {
        data_0214a674->unk_26 = 0;
    }
    data_0214a674->unk_04    = 0;
    data_0214a674->unk_28    = 0;
    data_0214a674->unk_0c    = -1;
    data_0214a674->unk_0d    = -1;
    data_0214a674->unk_0e    = -1;
    data_0214a674->unk_40    = 0;
    data_0214a674->unk_15    = 0;
    data_0214a674->unk_2c[0] = 0;
    data_0214a674->unk_2c[1] = 0;
    data_0214a674->unk_2c[2] = 0;
    data_0214a674->unk_2c[3] = 0;
    data_0214a674->unk_2c[4] = 0;
    data_0214a674->unk_2c[5] = 0;
    data_0214a674->unk_05    = 1;
    data_0214a674->unk_06    = 0;
    data_0214a674->unk_24    = 0;
    data_0214a674->unk_0a    = -1;
    data_0214a674->unk_07    = 1;
    data_0214a674->unk_08    = 0;
    data_0214a674->unk_09    = 0;
    data_0214a674->unk_22    = 0;
    VEC_Set(&data_0214a674->v73c8, 0, 0, 0);
    VEC_Set(&data_0214a674->v73d4, 0, 0, 0);
    for (j = 0; j < 9; j++) {
        data_0214a674->unk_73dc[j] = 0;
    }
    data_0214a674->unk_2a   = 0;
    data_0214a674->unk_0f   = -1;
    data_0214a674->unk_20   = -1;
    data_0214a674->unk_7404 = 0;
    data_0214a674->unk_7400 = 0;
    data_0214a674->unk_7418 = 0;
    data_0214a674->unk_7414 = 0;
    data_0214a674->unk_7420 = -1;
    data_0214a674->unk_14   = 3;
    if (*data_021554b0 != 3) {
        return;
    }
    res = func_02015d64(0, 0);
    if (res != 0) {
        data_0214a674->v74 = *(V3 *) ((u8 *) res + 8);
    }
    n = *(s16 *) (((Obj *) data_0214a66c)->unk_20 + 0x26);
    for (m = 0; m < n; m++) {
        res = func_02015d64(9, m);
        if (res != 0 && res->unk_28 != 0) {
            data_0214a674->unk_2c[3] = res->unk_20 + 1;
        }
    }
}
