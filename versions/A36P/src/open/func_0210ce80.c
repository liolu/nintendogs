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
void func_021044ec(void);
void func_0210cf70(s32 a0, s32 a1, s32 a2);
void func_0210d080(s32 a0);
s32 func_02112320(M2C_UNK, M2C_UNK, M2C_UNK);
void func_02112798(M2C_UNK, M2C_UNK, M2C_UNK);
void func_0210447c(void);
void func_02108e24(M2C_UNK);
void func_02108138(M2C_UNK, M2C_UNK);
s32 func_0208c5b4(u8 *);
void func_0205f050(void *, s32, const void *, s32, s32);
s32 func_0207df48(void *);
void func_0210ce80(Obj *arg0) {
    s32 v;
    s16 *e;
    s32 i;
    u16 cnt;

    func_021044ec();
    func_0210cf70((s32) arg0, arg0->unk_08, 1);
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
            data_021483d8[arg0->unk_30]     = arg0->unk_0c;
            data_021483d8[arg0->unk_30 + 1] = 0;
            arg0->unk_30                    = arg0->unk_30 + 1;
            func_0210d080((s32) arg0);
        }
    } else if (cnt == v) {
        if (arg0->unk_0c != 0) {
            data_021483d8[arg0->unk_30 - 1] = arg0->unk_0c;
            func_0210d080((s32) arg0);
        }
    }
}
