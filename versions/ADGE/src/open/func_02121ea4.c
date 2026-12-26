#include "m2c.h"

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
extern void *data_02159e70;
void func_02116dec(s32, s32);
void func_02116d20(s32, s32);
void func_02116dd8(s32, s32);
void func_020e2810(void);
s32 func_020b2a08(void);
s32 func_020ee348(void);
void func_02121ea4(Obj *arg0) {
    s32 v;

    if (arg0->unk_10e >= 0) {
        func_02116dec((s32) arg0, 0x15);
        func_02116d20((s32) arg0, 2);
        func_020e2810();
        return;
    }
    if (func_020b2a08() != 0) {
        arg0->unk_2e = 3;
        arg0->unk_30 = 0;
        return;
    }
    v = ((Unk1 *) data_02159e70)->unk_48bc;
    if (v == 1) {
        func_02116dec((s32) arg0, 0xA);
        func_02116d20((s32) arg0, 0);
        return;
    }
    if (v == 4) {
        func_02116dec((s32) arg0, 5);
        func_02116d20((s32) arg0, 0);
        return;
    }
    switch (func_020ee348()) {
        case 2:
            func_02116dec((s32) arg0, 4);
            func_02116d20((s32) arg0, 0);
            return;
        case 3:
            func_02116dec((s32) arg0, 9);
            func_02116d20((s32) arg0, 0);
            return;
        case 4:
            func_02116dd8((s32) arg0, 0);
            func_02116d20((s32) arg0, 0);
            return;
        case 5:
            func_02116dd8((s32) arg0, 1);
            func_02116d20((s32) arg0, 0);
            return;
        case 6:
            func_02116dd8((s32) arg0, 2);
            func_02116d20((s32) arg0, 0);
            return;
    }
}
