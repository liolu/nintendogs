#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk2;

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
void func_020b7c94(void);
void func_02086f2c(s32);
void func_02087270(void);
s32 func_0209bc60(void);
s32 func_02086b44(void);
void func_020940dc(s32);
void func_02097a44(s32);
void func_0209695c(s32);
s32 func_020968ec(void);
void func_02098ce8(s32, s32, s32, s32, s32);
void func_020a2be4(s32, s32);
void func_02086e34(s32);
void func_02086dd4(s32);
void func_02086be4(void *, void *);
void func_020968e0(void);
void func_02098c94(void);
void func_0208ce94(void);
void func_02091c64(void);
void func_0208a6e8(void);
void func_020873b4(void);
void func_020899d8(void);
void func_020027f0(void);
void func_020b7b04(void);
void func_020b7af8(void);
void func_020870e8(void);
void func_020780e0(void);
void func_02087030(void);
s32 func_020b78f4(void) {
    Obj *state;
    s32 v8;

    func_020b7c94();
    func_02086f2c(0x1E);
    do {
        func_02087270();
        state = (Obj *) ((s32 *) data_0215ca6c);
        switch (state->unk_00) {
            case 0:
                v8 = func_0209bc60();
                if (func_02086b44() == 0) {
                    break;
                }
                if (((Unk1 *) data_0215c66c)->unk_6c != 2) {
                    break;
                }
                state->unk_00 = 2;
                state->unk_02 = 0;
                if (v8 != 0) {
                    func_020940dc(v8);
                }
                func_02097a44(0);
                func_0209695c(1);
                break;
            case 2:
                state->unk_02 += 1;
                if (func_020968ec() != 0) {
                    state->unk_00 = 3;
                    state->unk_02 = 0;
                }
                break;
            case 3:
                state->unk_02 = state->unk_02 + 1;
                state->unk_00 = 4;
                state->unk_02 = 0;
                func_02098ce8(0, 0x4C5, 0, 0, 0);
                func_020a2be4(0x43, 0x1E);
                break;
            case 4:
                if (((Unk1 *) data_0215c66c)->unk_a4 == 0) {
                    break;
                }
                if (((Unk1 *) data_0215c66c)->unk_9a != 0) {
                    if (((Unk1 *) data_0215c66c)->unk_9a == 1) {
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
        func_020870e8();
        func_020780e0();
        func_02087030();
    } while (((Unk2 *) data_0215ca6c)->unk_08 == 0);
    if (((Unk2 *) data_0215ca6c)->unk_04 != 0) {
        func_02086e34(0x3C);
    } else {
        func_02086dd4(0x3C);
    }
    func_02086be4(func_020b7b04, func_020b7af8);
    func_020968e0();
    func_02098c94();
    func_0208ce94();
    func_02091c64();
    func_0208a6e8();
    func_020873b4();
    func_020899d8();
    if (((Unk2 *) data_0215ca6c)->unk_04 != 0) {
        func_020027f0();
    }
    data_0215ca6c = 0;
    return 0;
}
