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
void func_020b6ec0(void);
void func_02003e68(s32);
void func_020041ac(void);
s32 func_0209ad58(void);
s32 func_02003a80(void);
void func_02093120(s32);
void func_02096b3c(s32);
void func_02095a54(s32);
s32 func_020959e4(void);
void func_02097de0(s32, s32, s32, s32, s32);
void func_020a1d70(s32, s32);
void func_02003d70(s32);
void func_02003d10(s32);
void func_02003b20(void *, void *);
void func_020959d8(void);
void func_02097d8c(void);
void func_0208c4b8(void);
void func_02090d84(void);
void func_02007624(void);
void func_020042f0(void);
void func_02006914(void);
void func_020027ec(void);
void func_020b6d30(void);
void func_020b6d24(void);
void func_02004024(void);
void func_0207d080(void);
void func_02003f6c(void);
s32 func_020b6b20(void) {
    Obj *state;
    s32 v8;

    func_020b6ec0();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        state = (Obj *) ((s32 *) data_02159b44);
        switch (state->unk_00) {
            case 0:
                v8 = func_0209ad58();
                if (func_02003a80() == 0) {
                    break;
                }
                if (((Unk1 *) data_02159744)->unk_6c != 2) {
                    break;
                }
                state->unk_00 = 2;
                state->unk_02 = 0;
                if (v8 != 0) {
                    func_02093120(v8);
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
                    break;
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
        func_02004024();
        func_0207d080();
        func_02003f6c();
    } while (((Unk2 *) data_02159b44)->unk_08 == 0);
    if (((Unk2 *) data_02159b44)->unk_04 != 0) {
        func_02003d70(0x3C);
    } else {
        func_02003d10(0x3C);
    }
    func_02003b20(func_020b6d30, func_020b6d24);
    func_020959d8();
    func_02097d8c();
    func_0208c4b8();
    func_02090d84();
    func_02007624();
    func_020042f0();
    func_02006914();
    if (((Unk2 *) data_02159b44)->unk_04 != 0) {
        func_020027ec();
    }
    data_02159b44 = 0;
    return 0;
}
