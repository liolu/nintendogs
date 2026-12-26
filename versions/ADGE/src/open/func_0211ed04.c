#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    u8 unk_08[0x8];
    s16 unk_10;
    s16 unk_12;
    s16 unk_14;
    s16 unk_16;
} Obj;
void func_02111ccc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_02111ca4(M2C_UNK arg0, s16 arg1, s16 arg2, s16 arg3);
s32 func_0211ed04(Obj *arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s16 i;
    s16 *p;
    s16 rank;
    s32 flag;

    rank = 1;
    flag = 0;
    i    = 3;
    p    = (s16 *) ((s32) arg0 + 0x18) + 15;
    for (; i >= 1; i--, p -= 5) {
        if (arg1 < p[2]) {
            rank = p[0] + 1;
            break;
        }
        if (arg1 == p[2]) {
            rank = p[0];
            flag = 1;
            break;
        }
    }
    arg0->unk_04    = rank;
    arg0->unk_06    = 0;
    arg0->unk_10 = arg1;
    arg0->unk_12 = arg2;
    arg0->unk_14 = arg3;
    arg0->unk_16 = arg4;
    if (rank <= 1) {
        func_02111ccc((s32) arg0, rank, arg1, 0, flag);
    } else if (rank < 4) {
        func_02111ca4((s32) arg0, rank, arg1, 0);
    }
    return rank;
}
