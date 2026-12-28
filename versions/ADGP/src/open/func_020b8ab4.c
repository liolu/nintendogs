#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x48bc];
    s32 unk_48bc;
} Unk1;

typedef struct {
    u8 unk_00[0x2e];
    u16 unk_2e;
    u16 unk_30;
    u8 unk_32[0xdc];
    s16 unk_10e;
} Obj;
void func_020ad930(s32, s32);
void func_020ad864(s32, s32);
void func_020ad91c(s32, s32);
void func_02109280(void);
s32 func_020c8e6c(void);
s32 func_02114fb4(void);
void func_020b8ab4(Obj *arg0) {
    s32 v;

    if (arg0->unk_10e >= 0) {
        func_020ad930((s32) arg0, 0x15);
        func_020ad864((s32) arg0, 2);
        func_02109280();
        return;
    }
    if (func_020c8e6c() != 0) {
        arg0->unk_2e = 3;
        arg0->unk_30 = 0;
        return;
    }
    v = ((Unk1 *) data_0215bca8)->unk_48bc;
    if (v == 1) {
        func_020ad930((s32) arg0, 0xA);
        func_020ad864((s32) arg0, 0);
        return;
    }
    if (v == 4) {
        func_020ad930((s32) arg0, 5);
        func_020ad864((s32) arg0, 0);
        return;
    }
    switch (func_02114fb4()) {
        case 2:
            func_020ad930((s32) arg0, 4);
            func_020ad864((s32) arg0, 0);
            return;
        case 3:
            func_020ad930((s32) arg0, 9);
            func_020ad864((s32) arg0, 0);
            return;
        case 4:
            func_020ad91c((s32) arg0, 0);
            func_020ad864((s32) arg0, 0);
            return;
        case 5:
            func_020ad91c((s32) arg0, 1);
            func_020ad864((s32) arg0, 0);
            return;
        case 6:
            func_020ad91c((s32) arg0, 2);
            func_020ad864((s32) arg0, 0);
            return;
    }
}
