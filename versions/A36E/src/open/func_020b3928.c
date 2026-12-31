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
void func_020b3cc8(void);
void func_02003de8(s32);
void func_0200412c(void);
s32 func_02097f14(void);
s32 func_02003a00(void);
void func_02090718(s32);
void func_02093ed8(s32);
void func_02092ec4(s32);
s32 func_02092e68(void);
void func_02094fe0(s32, s32, s32, s32, s32);
void func_0209ed50(s32, s32);
void func_02003cf0(s32);
void func_02003c90(s32);
void func_02003aa0(void *, void *);
void func_02092e5c(void);
void func_02094f8c(void);
void func_02089f88(void);
void func_0208e45c(void);
void func_020075a4(void);
void func_02004270(void);
void func_02006894(void);
void func_0200276c(void);
void func_020b3b38(void);
void func_020b3b2c(void);
void func_02003fa4(void);
void func_0207c2b4(void);
void func_02003eec(void);
s32 func_020b3928(void) {
    Obj *state;
    s32 v8;

    func_020b3cc8();
    func_02003de8(0x1E);
    do {
        func_0200412c();
        state = (Obj *) ((s32 *) data_021538f0);
        switch (state->unk_00) {
            case 0:
                v8 = func_02097f14();
                if (func_02003a00() == 0) {
                    break;
                }
                if (((Unk1 *) data_021534f4)->unk_6c != 2) {
                    break;
                }
                state->unk_00 = 2;
                state->unk_02 = 0;
                if (v8 != 0) {
                    func_02090718(v8);
                }
                func_02093ed8(0);
                func_02092ec4(1);
                break;
            case 2:
                state->unk_02 += 1;
                if (func_02092e68() != 0) {
                    state->unk_00 = 3;
                    state->unk_02 = 0;
                }
                break;
            case 3:
                state->unk_02 = state->unk_02 + 1;
                state->unk_00 = 4;
                state->unk_02 = 0;
                func_02094fe0(0, 0x4C5, 0, 0, 0);
                func_0209ed50(0x43, 0x1E);
                break;
            case 4:
                if (((Unk1 *) data_021534f4)->unk_a4 == 0) {
                    break;
                }
                if (((Unk1 *) data_021534f4)->unk_9a != 0) {
                    if (((Unk1 *) data_021534f4)->unk_9a == 1) {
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
        func_02003fa4();
        func_0207c2b4();
        func_02003eec();
    } while (((Unk2 *) data_021538f0)->unk_08 == 0);
    if (((Unk2 *) data_021538f0)->unk_04 != 0) {
        func_02003cf0(0x3C);
    } else {
        func_02003c90(0x3C);
    }
    func_02003aa0(func_020b3b38, func_020b3b2c);
    func_02092e5c();
    func_02094f8c();
    func_02089f88();
    func_0208e45c();
    func_020075a4();
    func_02004270();
    func_02006894();
    if (((Unk2 *) data_021538f0)->unk_04 != 0) {
        func_0200276c();
    }
    data_021538f0 = 0;
    return 0;
}
