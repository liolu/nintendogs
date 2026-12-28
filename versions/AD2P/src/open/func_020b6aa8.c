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

s32 func_0209aac4();
s32 func_02003a10();
void func_02092f84(s32);
void func_020968cc(s32);
void func_02095804(s32);
s32 func_02095794();
void func_02097b4c(s32, s32, s32, s32, s32);
void func_020a1adc(s32, s32);

void func_020b6aa8(void) {
    Obj *state;
    s32 v5;

    state = (Obj *) ((s32 *) data_021592c0);
    switch (state->unk_00) {
        case 0:
            v5 = func_0209aac4();
            if (func_02003a10() == 0) {
                return;
            }
            if (((Unk1 *) data_02158ec4)->unk_6c != 2) {
                return;
            }
            state->unk_00 = 2;
            state->unk_02 = 0;
            if (v5 != 0) {
                func_02092f84(v5);
            }
            func_020968cc(0);
            func_02095804(1);
            break;
        case 2:
            state->unk_02 += 1;
            if (func_02095794() != 0) {
                state->unk_00 = 3;
                state->unk_02 = 0;
            }
            break;
        case 3:
            state->unk_02 = state->unk_02 + 1;
            state->unk_00 = 4;
            state->unk_02 = 0;
            func_02097b4c(0, 0x4C5, 0, 0, 0);
            func_020a1adc(0x43, 0x1E);
            break;
        case 4:
            if (((Unk1 *) data_02158ec4)->unk_a4 == 0) {
                return;
            }
            if (((Unk1 *) data_02158ec4)->unk_9a != 0) {
                if (((Unk1 *) data_02158ec4)->unk_9a == 1) {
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
