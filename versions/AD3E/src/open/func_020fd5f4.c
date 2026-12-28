#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s32 unk_08;
    u16 unk_0c;
    u8 unk_0e[0x22];
    u16 unk_30;
    u8 unk_32[0x842];
    s32 unk_874;
} Obj;
void func_020f4e60(void);
void func_020fd6e4(s32 a0, s32 a1, s32 a2);
void func_020fd7f4(s32 a0);
s32 func_021027bc(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02102c14(M2C_UNK, M2C_UNK, M2C_UNK);
void func_020f4df0(void);
void func_020f9614(M2C_UNK);
void func_020f8928(M2C_UNK, M2C_UNK);
s32 func_020c7790(u8 *);
void func_0205ece8(void *, s32, const void *, s32, s32);
s32 func_0207e0d0(void *);
void func_020fd5f4(Obj *arg0) {
    s32 v;
    s16 *e;
    s32 i;
    u16 cnt;

    func_020f4e60();
    func_020fd6e4((s32) arg0, arg0->unk_08, 1);
    v = arg0->unk_08;
    e = (s16 *) ((u8 *) (s32) arg0 + 0x38);
    for (i = 0; i < 10; i++) {
        if (e[1] == 0) {
            e[0] = v;
            e[1] = 5;
            break;
        }
        e += 2;
    }
    v   = arg0->unk_874 - 1;
    cnt = arg0->unk_30;
    if (cnt < v) {
        if (arg0->unk_0c != 0) {
            data_02145394[arg0->unk_30]     = arg0->unk_0c;
            data_02145394[arg0->unk_30 + 1] = 0;
            arg0->unk_30                    = arg0->unk_30 + 1;
            func_020fd7f4((s32) arg0);
        }
    } else if (cnt == v) {
        if (arg0->unk_0c != 0) {
            data_02145394[arg0->unk_30 - 1] = arg0->unk_0c;
            func_020fd7f4((s32) arg0);
        }
    }
}
