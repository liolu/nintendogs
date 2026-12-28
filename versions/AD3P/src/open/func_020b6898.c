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
void func_020b6c38(void);
void func_02003df8(s32);
void func_0200413c(void);
s32 func_0209aac4(void);
s32 func_02003a10(void);
void func_02092f84(s32);
void func_020968cc(s32);
void func_02095804(s32);
s32 func_02095794(void);
void func_02097b4c(s32, s32, s32, s32, s32);
void func_020a1adc(s32, s32);
void func_02003d00(s32);
void func_02003ca0(s32);
void func_02003ab0(void *, void *);
void func_02095788(void);
void func_02097af8(void);
void func_0208c31c(void);
void func_02090be8(void);
void func_020075b4(void);
void func_02004280(void);
void func_020068a4(void);
void func_0200277c(void);
void func_020b6aa8(void);
void func_020b6a9c(void);
void func_02003fb4(void);
void func_0207d038(void);
void func_02003efc(void);
s32 func_020b6898(void) {
    Obj *state;
    s32 v8;

    func_020b6c38();
    func_02003df8(0x1E);
    do {
        func_0200413c();
        state = (Obj *) ((s32 *) data_021592c0);
        switch (state->unk_00) {
            case 0:
                v8 = func_0209aac4();
                if (func_02003a10() == 0) {
                    break;
                }
                if (((Unk1 *) data_02158ec4)->unk_6c != 2) {
                    break;
                }
                state->unk_00 = 2;
                state->unk_02 = 0;
                if (v8 != 0) {
                    func_02092f84(v8);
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
                    break;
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
        func_02003fb4();
        func_0207d038();
        func_02003efc();
    } while (((Unk2 *) data_021592c0)->unk_08 == 0);
    if (((Unk2 *) data_021592c0)->unk_04 != 0) {
        func_02003d00(0x3C);
    } else {
        func_02003ca0(0x3C);
    }
    func_02003ab0(func_020b6aa8, func_020b6a9c);
    func_02095788();
    func_02097af8();
    func_0208c31c();
    func_02090be8();
    func_020075b4();
    func_02004280();
    func_020068a4();
    if (((Unk2 *) data_021592c0)->unk_04 != 0) {
        func_0200277c();
    }
    data_021592c0 = 0;
    return 0;
}
