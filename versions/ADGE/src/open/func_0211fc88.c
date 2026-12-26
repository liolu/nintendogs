#include "m2c.h"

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
extern void *data_0215a07c;
extern void *data_02159e64;
void func_02120028(void);
void func_02003de8(s32);
void func_0200412c(void);
s32 func_02088fa4(void);
s32 func_02003a00(void);
void func_020ce0a8(s32);
void func_020d19f0(s32);
void func_020d0928(s32);
s32 func_020d08b8(void);
void func_020d2c64(s32, s32, s32, s32, s32);
void func_0208ff28(s32, s32);
void func_02003cf0(s32);
void func_02003c90(s32);
void func_02003aa0(void *, void *);
void func_020d08ac(void);
void func_020d2c10(void);
void func_020c7740(void);
void func_020cbd60(void);
void func_020075a4(void);
void func_02004270(void);
void func_02006894(void);
void func_0200276c(void);
void func_0211fe98(void);
void func_0211fe8c(void);
void func_02003fa4(void);
void func_0207cb18(void);
void func_02003eec(void);
s32 func_0211fc88(void) {
    Obj *state;
    s32 v8;

    func_02120028();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        state = (Obj *) ((s32 *) data_0215a07c);
        switch (state->unk_00) {
            case 0:
                v8 = func_02088fa4();
                if (func_02003a00() == 0) {
                    break;
                }
                if (((Unk1 *) data_02159e64)->unk_6c != 2) {
                    break;
                }
                state->unk_00 = 2;
                state->unk_02 = 0;
                if (v8 != 0) {
                    func_020ce0a8(v8);
                }
                func_020d19f0(0);
                func_020d0928(1);
                break;
            case 2:
                state->unk_02 += 1;
                if (func_020d08b8() != 0) {
                    state->unk_00 = 3;
                    state->unk_02 = 0;
                }
                break;
            case 3:
                state->unk_02 = state->unk_02 + 1;
                state->unk_00 = 4;
                state->unk_02 = 0;
                func_020d2c64(0, 0x4C5, 0, 0, 0);
                func_0208ff28(0x43, 0x1E);
                break;
            case 4:
                if (((Unk1 *) data_02159e64)->unk_a4 == 0) {
                    break;
                }
                if (((Unk1 *) data_02159e64)->unk_9a != 0) {
                    if (((Unk1 *) data_02159e64)->unk_9a == 1) {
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
        func_02003fa4();
        func_0207cb18();
        func_02003eec();
    } while (((Unk2 *) data_0215a07c)->unk_08 == 0);
    if (((Unk2 *) data_0215a07c)->unk_04 != 0) {
        func_02003cf0(0x3C);
    } else {
        func_02003c90(0x3C);
    }
    func_02003aa0(func_0211fe98, func_0211fe8c);
    func_020d08ac();
    func_020d2c10();
    func_020c7740();
    func_020cbd60();
    func_020075a4();
    func_02004270();
    func_02006894();
    if (((Unk2 *) data_0215a07c)->unk_04 != 0) {
        func_0200276c();
    }
    data_0215a07c = 0;
    return 0;
}
