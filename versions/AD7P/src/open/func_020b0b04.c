#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    s16 unk_04;
    s16 unk_06;
    s16 unk_08;
} Obj;
void func_020a8a90(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_020a8a68(M2C_UNK arg0, s16 arg1, s16 arg2, s16 arg3);
s32 func_020b0b04(Obj *arg0, s16 arg1) {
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
    arg0->unk_04 = rank;
    arg0->unk_06 = 0;
    arg0->unk_08 = arg1;
    if (rank <= 1) {
        func_020a8a90((s32) arg0, rank, arg1, 0, flag);
    } else if (rank < 4) {
        func_020a8a68((s32) arg0, rank, arg1, 0);
    }
    return rank;
}
