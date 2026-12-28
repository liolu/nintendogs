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
void func_020d3ccc(void);
void func_02003e68(s32);
void func_020041ac(void);
s32 func_02111a08(void);
s32 func_02003a80(void);
void func_020b9cb4(s32);
void func_020bd6e4(s32);
void func_020bc5fc(s32);
s32 func_020bc58c(void);
void func_020be988(s32, s32, s32, s32, s32);
void func_0211898c(s32, s32);
void func_02003d70(s32);
void func_02003d10(s32);
void func_02003b20(void *, void *);
void func_020bc580(void);
void func_020be934(void);
void func_020b3040(void);
void func_020b7918(void);
void func_02007624(void);
void func_020042f0(void);
void func_02006914(void);
void func_020027ec(void);
void func_020d3b3c(void);
void func_020d3b30(void);
void func_02004024(void);
void func_0207d080(void);
void func_02003f6c(void);
s32 func_020d392c(void) {
    Obj *state;
    s32 v8;

    func_020d3ccc();
    func_02003e68(0x1E);
    do {
        func_020041ac();
        state = (Obj *) ((s32 *) data_0215b8ac);
        switch (state->unk_00) {
            case 0:
                v8 = func_02111a08();
                if (func_02003a80() == 0) {
                    break;
                }
                if (((Unk1 *) data_0215b864)->unk_6c != 2) {
                    break;
                }
                state->unk_00 = 2;
                state->unk_02 = 0;
                if (v8 != 0) {
                    func_020b9cb4(v8);
                }
                func_020bd6e4(0);
                func_020bc5fc(1);
                break;
            case 2:
                state->unk_02 += 1;
                if (func_020bc58c() != 0) {
                    state->unk_00 = 3;
                    state->unk_02 = 0;
                }
                break;
            case 3:
                state->unk_02 = state->unk_02 + 1;
                state->unk_00 = 4;
                state->unk_02 = 0;
                func_020be988(0, 0x4C5, 0, 0, 0);
                func_0211898c(0x43, 0x1E);
                break;
            case 4:
                if (((Unk1 *) data_0215b864)->unk_a4 == 0) {
                    break;
                }
                if (((Unk1 *) data_0215b864)->unk_9a != 0) {
                    if (((Unk1 *) data_0215b864)->unk_9a == 1) {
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
    } while (((Unk2 *) data_0215b8ac)->unk_08 == 0);
    if (((Unk2 *) data_0215b8ac)->unk_04 != 0) {
        func_02003d70(0x3C);
    } else {
        func_02003d10(0x3C);
    }
    func_02003b20(func_020d3b3c, func_020d3b30);
    func_020bc580();
    func_020be934();
    func_020b3040();
    func_020b7918();
    func_02007624();
    func_020042f0();
    func_02006914();
    if (((Unk2 *) data_0215b8ac)->unk_04 != 0) {
        func_020027ec();
    }
    data_0215b8ac = 0;
    return 0;
}
