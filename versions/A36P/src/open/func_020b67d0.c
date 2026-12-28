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
void func_020b6b70(void);
void func_02003df8(s32);
void func_0200413c(void);
s32 func_0209aaf0(void);
s32 func_02003a10(void);
void func_020931cc(s32);
void func_02096a4c(s32);
void func_02095a38(s32);
s32 func_020959dc(void);
void func_02097b94(s32, s32, s32, s32, s32);
void func_020a19dc(s32, s32);
void func_02003d00(s32);
void func_02003ca0(s32);
void func_02003ab0(void *, void *);
void func_020959d0(void);
void func_02097b40(void);
void func_0208c564(void);
void func_02090e30(void);
void func_020075b4(void);
void func_02004280(void);
void func_020068a4(void);
void func_0200277c(void);
void func_020b69e0(void);
void func_020b69d4(void);
void func_02003fb4(void);
void func_0207c990(void);
void func_02003efc(void);
s32 func_020b67d0(void) {
    Obj *state;
    s32 v8;

    func_020b6b70();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        state = (Obj *) ((s32 *) data_0215945c);
        switch (state->unk_00) {
            case 0:
                v8 = func_0209aaf0();
                if (func_02003a10() == 0) {
                    break;
                }
                if (((Unk1 *) data_02159060)->unk_6c != 2) {
                    break;
                }
                state->unk_00 = 2;
                state->unk_02 = 0;
                if (v8 != 0) {
                    func_020931cc(v8);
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
                    break;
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
        func_02003fb4();
        func_0207c990();
        func_02003efc();
    } while (((Unk2 *) data_0215945c)->unk_08 == 0);
    if (((Unk2 *) data_0215945c)->unk_04 != 0) {
        func_02003d00(0x3C);
    } else {
        func_02003ca0(0x3C);
    }
    func_02003ab0(func_020b69e0, func_020b69d4);
    func_020959d0();
    func_02097b40();
    func_0208c564();
    func_02090e30();
    func_020075b4();
    func_02004280();
    func_020068a4();
    if (((Unk2 *) data_0215945c)->unk_04 != 0) {
        func_0200277c();
    }
    data_0215945c = 0;
    return 0;
}
