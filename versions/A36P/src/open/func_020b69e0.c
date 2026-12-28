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

s32 func_0209aaf0();
s32 func_02003a10();
void func_020931cc(s32);
void func_02096a4c(s32);
void func_02095a38(s32);
s32 func_020959dc();
void func_02097b94(s32, s32, s32, s32, s32);
void func_020a19dc(s32, s32);

void func_020b69e0(void) {
    Obj *state;
    s32 v5;

    state = (Obj *) ((s32 *) data_0215945c);
    switch (state->unk_00) {
        case 0:
            v5 = func_0209aaf0();
            if (func_02003a10() == 0) {
                return;
            }
            if (((Unk1 *) data_02159060)->unk_6c != 2) {
                return;
            }
            state->unk_00 = 2;
            state->unk_02 = 0;
            if (v5 != 0) {
                func_020931cc(v5);
            }
            func_02096a4c(0);
            func_02095a38(1);
            break;
        case 2:
            state->unk_02 += 1;
            if (func_020959dc() != 0) {
                state->unk_00 = 3;
                state->unk_02 = 0;
            }
            break;
        case 3:
            state->unk_02 = state->unk_02 + 1;
            state->unk_00 = 4;
            state->unk_02 = 0;
            func_02097b94(0, 0x4C5, 0, 0, 0);
            func_020a19dc(0x43, 0x1E);
            break;
        case 4:
            if (((Unk1 *) data_02159060)->unk_a4 == 0) {
                return;
            }
            if (((Unk1 *) data_02159060)->unk_9a != 0) {
                if (((Unk1 *) data_02159060)->unk_9a == 1) {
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
