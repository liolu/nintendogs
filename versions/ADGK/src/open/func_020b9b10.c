#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48c0];
    s32 unk_48bc;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    u16 unk_2e;
    u16 unk_30;
    u8 unk_32[0xdc];
    s16 unk_10e;
} Obj;
void func_020ae984(s32, s32);
void func_020ae8b8(s32, s32);
void func_020ae970(s32, s32);
void func_02109f60(void);
s32 func_020c9ec8(void);
s32 func_021175f4(void);
void func_020b9b10(Obj *arg0) {
    s32 v;

    if (arg0->unk_10e >= 0) {
        func_020ae984((s32) arg0, 0x15);
        func_020ae8b8((s32) arg0, 2);
        func_02109f60();
        return;
    }
    if (func_020c9ec8() != 0) {
        arg0->unk_2e = 3;
        arg0->unk_30 = 0;
        return;
    }
    v = ((Unk1 *) data_0215ec98)->unk_48bc;
    if (v == 1) {
        func_020ae984((s32) arg0, 0xA);
        func_020ae8b8((s32) arg0, 0);
        return;
    }
    if (v == 4) {
        func_020ae984((s32) arg0, 5);
        func_020ae8b8((s32) arg0, 0);
        return;
    }
    switch (func_021175f4()) {
        case 2:
            func_020ae984((s32) arg0, 4);
            func_020ae8b8((s32) arg0, 0);
            return;
        case 3:
            func_020ae984((s32) arg0, 9);
            func_020ae8b8((s32) arg0, 0);
            return;
        case 4:
            func_020ae970((s32) arg0, 0);
            func_020ae8b8((s32) arg0, 0);
            return;
        case 5:
            func_020ae970((s32) arg0, 1);
            func_020ae8b8((s32) arg0, 0);
            return;
        case 6:
            func_020ae970((s32) arg0, 2);
            func_020ae8b8((s32) arg0, 0);
            return;
    }
}
