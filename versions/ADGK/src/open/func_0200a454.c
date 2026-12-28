#include "m2c.h"

typedef struct {
    u8 unk_00[0x90];
    s16 unk_90;
} Unk1;

typedef struct {
    u8 unk_00[0x8b];
    s8 unk_8b;
    u8 unk_8c[0x70];
    u16 unk_fc;
    u8 unk_fe[0x84a];
    s32 unk_948;
} Obj;

s32 func_02030814(M2C_UNK, M2C_UNK);
s32 func_020231f4(M2C_UNK);
void func_01ffdde8(s32, void *, void *, void *);
s32 func_020315e0(M2C_UNK);
M2C_UNK func_02022724(void *, s32);
M2C_UNK func_020304ec(M2C_UNK);
void func_0203999c(M2C_UNK, M2C_UNK, M2C_UNK);
s32 func_ov003_0219b19c(M2C_UNK);
void func_020348cc(M2C_UNK);

void func_0200a454(Obj *arg0) {
    Unk1 *r6;
    M2C_UNK r0;
    s32 r4;
    s32 flag;
    s32 v;
    s64 t;
    s16 sw;
    s8 b;

    if (func_02030814((M2C_UNK) arg0, 0x28) != 0) {
        t = (s64) func_020231f4((M2C_UNK) arg0) * 64;
        t += 0x800;
        v = (s32) (t >> 12);
        func_01ffdde8(v, (void *) ((M2C_UNK) arg0 + 0x18C), (void *) ((M2C_UNK) arg0 + 0x260),
                      (void *) ((M2C_UNK) arg0 + 0x260));
    }
    r4 = arg0->unk_fc > 0x1E;
    r0 = func_020315e0((M2C_UNK) arg0);
    if (r0 != 0) {
        func_02022724((void *) r0, (M2C_UNK) arg0 + 0x3B4);
    }
    r6 = (Unk1 *) (func_020304ec((M2C_UNK) arg0));
    if ((M2C_UNK) r6 != 0) {
        func_0203999c((M2C_UNK) arg0, 2, 1);
        sw = r6->unk_90;
        switch (sw) {
            case 4:
                b = arg0->unk_8b;
                if (b != 5) {
                    if (b != 4) {
                        arg0->unk_948 = 1;
                    }
                }
                break;
            case 7:
                b = arg0->unk_8b;
                if (b != 5) {
                    if (b != 4) {
                        arg0->unk_948 = 8;
                    }
                }
                break;
        }
        flag = func_ov003_0219b19c((M2C_UNK) arg0);
    } else {
        flag = 0;
    }
    if (flag != 0) {
        return;
    }
    if (r4 != 0) {
        func_020348cc((M2C_UNK) arg0);
    }
}
