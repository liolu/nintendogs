#include "m2c.h"

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
} Unk2;

typedef struct {
    u8 unk_00[0x1c];
    void *unk_1c;
} Unk1;

typedef struct {
    u8 unk_00[0x24];
    s32 unk_24;
    u8 unk_28[0x74];
    s16 unk_9c;
    u8 unk_9e[0x2a];
    s32 unk_c8;
    s32 unk_cc;
    s32 unk_d0;
    s32 unk_d4;
    s32 unk_d8;
    s32 unk_dc;
    s32 unk_e0;
    s32 unk_e4;
    s32 unk_e8;
} Obj;

typedef struct {
    s32 x, y, z;
} UnkVec32;

s32 func_0204486c(s16);                             /* extern */
void func_02105790(void *, void *);                 /* extern */
s32 func_02067890(void *, void *, void *);          /* extern */
M2C_UNK func_02006a20(void *, void *);              /* extern */
void func_02067760(void *, void *, void *);         /* extern */
M2C_UNK func_0210d22c(void *);                      /* extern */
M2C_UNK func_0210d25c(void *);                      /* extern */
M2C_UNK func_0209a8cc(void *, s32);                 /* extern */
void func_020c1bac(void *);                         /* extern */
s32 func_020a815c(s32, void *, s32);                /* extern */

extern void *data_021538d8;
extern void *data_02154ae8;

#define FX_Mul(x, y) ((s32) (((s64) x * (y) + 0x800) >> 12))

void func_020c1a20(Obj *arg0) {
    UnkVec32 up;
    UnkVec32 vec_a;
    UnkVec32 vec_b;
    UnkVec32 tmp;
    s32 temp_r4;

    temp_r4 = func_0204486c(arg0->unk_9c);
    func_02105790(arg0, (s8 *) (u8 *) arg0 + 0xBC);
    func_0204486c(arg0->unk_9c);
    tmp = *(UnkVec32 *) ((s8 *) ((Unk1 *) data_021538d8)->unk_1c + 0x30);
    func_02067890((s8 *) (u8 *) arg0 + 0xBC, &tmp, &vec_a);
    vec_a.y = 0;
    func_02006a20(&vec_a, &vec_a);
    up.x = 0;
    up.z = 0;
    up.y = -0x1000;
    func_02067760(&vec_a, &up, &vec_b);
    arg0->unk_c8 = vec_b.x;
    arg0->unk_cc = vec_b.y;
    arg0->unk_d0 = vec_b.z;
    arg0->unk_d4 = vec_a.x;
    arg0->unk_d8 = vec_a.y;
    arg0->unk_dc = vec_a.z;
    arg0->unk_e0 = up.x;
    arg0->unk_e4 = up.y;
    arg0->unk_e8 = up.z;
    if (((Unk2 *) data_02154ae8)->unk_24 != 0) {
        func_0210d22c(arg0);
        return;
    }
    if (temp_r4 == 0) {
        return;
    }
    if (func_020a815c(temp_r4, (s8 *) (u8 *) arg0 + 0xBC, FX_Mul(arg0->unk_24, 0x166C)) != 0) {
        func_0210d25c(arg0);
        func_0209a8cc((s8 *) (u8 *) arg0 + 0x190, 5);
    }
    func_020c1bac(arg0);
}
