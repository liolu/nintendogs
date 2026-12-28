#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x6c];
    s16 unk_6c;
    u8 unk_6e[0x2c];
    s16 unk_9a;
    u8 unk_9c[0x8];
    s32 unk_a4;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s32 unk_04;
    s32 unk_08;
} Obj;

s32 func_0209ad58();
s32 func_02003a80();
void func_02093120(s32);
void func_02096b3c(s32);
void func_02095a54(s32);
s32 func_020959e4();
void func_02097de0(s32, s32, s32, s32, s32);
void func_020a1d70(s32, s32);

void func_020b6d30(void) {
    Obj *state;
    s32 v5;

    state = (Obj *) ((s32 *) data_02159b44);
    switch (state->unk_00) {
        case 0:
            v5 = func_0209ad58();
            if (func_02003a80() == 0) {
                return;
            }
            if (((Unk1 *) data_02159744)->unk_6c != 2) {
                return;
            }
            state->unk_00 = 2;
            state->unk_02 = 0;
            if (v5 != 0) {
                func_02093120(v5);
            }
            func_02096b3c(0);
            func_02095a54(1);
            break;
        case 2:
            state->unk_02 += 1;
            if (func_020959e4() != 0) {
                state->unk_00 = 3;
                state->unk_02 = 0;
            }
            break;
        case 3:
            state->unk_02 = state->unk_02 + 1;
            state->unk_00 = 4;
            state->unk_02 = 0;
            func_02097de0(0, 0x4C5, 0, 0, 0);
            func_020a1d70(0x43, 0x1E);
            break;
        case 4:
            if (((Unk1 *) data_02159744)->unk_a4 == 0) {
                return;
            }
            if (((Unk1 *) data_02159744)->unk_9a != 0) {
                if (((Unk1 *) data_02159744)->unk_9a == 1) {
                    state->unk_04 = 0;
                }
            } else {
                state->unk_04 = 1;
            }
            state->unk_00 = 5;
            state->unk_02 = 0;
            state->unk_08 = 1;
            break;
    }
}
