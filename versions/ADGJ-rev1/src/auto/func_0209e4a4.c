/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x4];
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 pad_0[0x6c];
    s16 unk_6c;
    u8 pad_6e[0x2c];
    s16 unk_9a;
    u8 pad_9c[0x8];
    s32 unk_a4;
} Unk1;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s32 unk_04;
    s32 unk_08;
} Obj;
void func_0209e844(void);
void func_02003d84(s32);
void func_020040c8(void);
s32 func_020e98c4(void);
s32 func_0200399c(void);
void func_020c8910(s32);
void func_020cc198(s32);
void func_020cb0d0(s32);
s32 func_020cb060(void);
void func_020cd3d8(s32, s32, s32, s32, s32);
void func_020f0758(s32, s32);
void func_02003c8c(s32);
void func_02003c2c(s32);
void func_02003a3c(void *, void *);
void func_020cb054(void);
void func_020cd384(void);
void func_020c21d8(void);
void func_020c66ac(void);
void func_02007540(void);
void func_0200420c(void);
void func_02006830(void);
void func_02002708(void);
void func_0209e6b4(void);
void func_0209e6a8(void);
void func_02003f40(void);
void func_0207d160(void);
void func_02003e88(void);
s32 func_0209e4a4(void) {
    Obj *state;
    s32 v8;

    func_0209e844();
    func_02003d84(0x1E);
    do {
        func_020040c8();
        state = (Obj *) ((s32 *) data_02153738);
        switch (state->unk_00) {
            case 0:
                v8 = func_020e98c4();
                if (func_0200399c() == 0) {
                    break;
                }
                if (((Unk1 *) data_02154c70)->unk_6c != 2) {
                    break;
                }
                state->unk_00 = 2;
                state->unk_02 = 0;
                if (v8 != 0) {
                    func_020c8910(v8);
                }
                func_020cc198(0);
                func_020cb0d0(1);
                break;
            case 2:
                state->unk_02 += 1;
                if (func_020cb060() != 0) {
                    state->unk_00 = 3;
                    state->unk_02 = 0;
                }
                break;
            case 3:
                state->unk_02 = state->unk_02 + 1;
                state->unk_00 = 4;
                state->unk_02 = 0;
                func_020cd3d8(0, 0x4C5, 0, 0, 0);
                func_020f0758(0x43, 0x1E);
                break;
            case 4:
                if (((Unk1 *) data_02154c70)->unk_a4 == 0) {
                    break;
                }
                if (((Unk1 *) data_02154c70)->unk_9a != 0) {
                    if (((Unk1 *) data_02154c70)->unk_9a == 1) {
                        state->unk_04 = 1;
                    }
                } else {
                    state->unk_04 = 0;
                }
                state->unk_00 = 5;
                state->unk_02 = 0;
                state->unk_08 = 1;
                break;
        }
        func_02003f40();
        func_0207d160();
        func_02003e88();
    } while (((Unk2 *) data_02153738)->unk_08 == 0);
    if (((Unk2 *) data_02153738)->unk_04 != 0) {
        func_02003c8c(0x3C);
    } else {
        func_02003c2c(0x3C);
    }
    func_02003a3c(func_0209e6b4, func_0209e6a8);
    func_020cb054();
    func_020cd384();
    func_020c21d8();
    func_020c66ac();
    func_02007540();
    func_0200420c();
    func_02006830();
    if (((Unk2 *) data_02153738)->unk_04 != 0) {
        func_02002708();
    }
    data_02153738 = 0;
    return 0;
}
